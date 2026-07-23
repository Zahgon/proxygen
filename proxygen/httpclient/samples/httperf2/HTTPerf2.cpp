/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

/**
 * httperf2: replacement for httperf
 *
 * httperf is buggy, unpredictable and has more sophistication than we need
 * to benchmark proxygen.  httperf2 is meant to be a replacement.
 *
 * That httperf2 depends on proxygen/lib/ makes it a bit awkward to
 * benchmark a change, since any improvements could also benefit httperf2.
 * Always use the same version of httperf2 to benchmark proxygen A vs.
 * proxygen B.
 */
#include <fizz/client/PskCache.h>
#include <folly/FileUtil.h>
#include <folly/Random.h>
#include <folly/String.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <folly/io/async/EventBase.h>
#include <folly/portability/GFlags.h>
#include <folly/ssl/SSLSession.h>
#include <proxygen/httpclient/samples/httperf2/Client.h>
#include <proxygen/httpclient/samples/httperf2/HTTPerf2.h>
#include <proxygen/httpclient/samples/httperf2/HTTPerfStats.h>
#include <proxygen/lib/http/HTTPMessage.h>

#include <csignal>
#include <iostream>
#include <memory>
#include <random>

using folly::SocketAddress;
using std::chrono::milliseconds;
using std::chrono::system_clock;
using namespace proxygen;

// Duration parameters
DEFINE_int32(clients, 1, "Number of simulated clients across all threads");
DEFINE_int32(clients_at_once, 1, "Max concurrent clients across all threads");
DEFINE_int32(duration, 0, "Run for N seconds, overrides -clients");
DEFINE_int32(threads, 1, "Number of threads to spread clients across");
DEFINE_int32(delaystart, 0, "Milliseconds to sleep between starting threads");
DEFINE_string(
    wait_for_file,
    "",
    "If specified, the test will wait for the file to exist before starting");

// Target Params
DEFINE_string(server, "localhost", "Server name");
DEFINE_int32(port, 8080, "Server port");
DEFINE_string(ip, "", "IP of server to bypass DNS for server");
DEFINE_bool(ssl, false, "Use SSL");
DEFINE_bool(http2, false, "Use HTTP/2 <N>");
DEFINE_string(
    server_name,
    "",
    "Overrides the default server name to advertise with the secure protocol");
DEFINE_bool(fizz, false, "Use fizz (TLS 1.3)");
DEFINE_bool(fizz_psk_ke, false, "Use fizz psk_ke mode on resumptions");
DEFINE_bool(quic, false, "Use quic");
DEFINE_string(cert, "", "Certificate file path");
DEFINE_string(key, "", "Private key file path");

// Tunables
DEFINE_int32(resume_pct, 100, "SSL resume percentage");
DEFINE_int32(ticket_pct, 100, "TLS ticket percentage");
DEFINE_int32(requests, 1, "Number of requests (ie transactions) per client");
DEFINE_double(request_avg,
              0,
              "Average number of requests per client, overrides -requests");
DEFINE_string(ciphers, "HIGH", "OpenSSL cipher preferences");
DEFINE_int32(client_quic_transport_timer_resolution_ms,
             1,
             "Quic transport timer resolution in ms");

// HTTP options
DEFINE_bool(http10, false, "Force HTTP/1.0");
DEFINE_string(url, "/", "Request URL");
DEFINE_bool(nohost, false, "Don't add Host: <servername> to HTTP/1.1 requests");
DEFINE_string(headers, "", ":: separated list of HTTP request headers");
DEFINE_bool(realheaders, false, "Add default headers from Firefox circa 2012");
DEFINE_string(data, "", "File to transfer via POST");

DEFINE_int32(request_timeout_ms, 1000, "request timeout");

// Quic options
DEFINE_string(quic_qlogger_path,
              "",
              "Path to the directory where quic qlog files will be saved to.");

// Output options
DEFINE_string(testname, "", "Test name (prefixed to all the JSON keys");
DEFINE_bool(json, false, "Output as JSON");

namespace {

static std::list<std::pair<char const*, char const*>> f_real_headers = {
    {"User-Agent",
     "Mozilla/5.0 (Macintosh; Intel Mac OS X 10.7; rv:10.0.2) "
     "Gecko/20100101 Firefox/10.0.2"},
    {"Accept",
     "text/html,application/xhtml+xml,application/xml;"
     "q=0.9,*/*;q=0.8"},
    {"Accept-Language", "en-us,en;q=0.5"},
    {"Accept-Encoding", "gzip, deflate"},
    {"Connection", "keep-alive"}};

std::string gRequestData;

/**
 * This class drives the work for a single thread.
 */
class ClientRunner
    : public folly::AsyncTimeout
    , public Client::FinishedCallback {
 public:
  ClientRunner(HTTPerfStats& parentStats,
               folly::Optional<SocketAddress> bindAddr,
               SocketAddress address,
               size_t numClients,
               size_t numRequests,
               size_t clientsAtOnce,
               int32_t quicTransportTimerResolutionMs,
               VaryRequestParams* varyParams = nullptr);

  void run();

  void startClient();

  void clientFinished(Client* client) override;

  void timeoutExpired() noexcept override;

 private:
  using SSLParams =
      std::pair<folly::SSLContextPtr, std::shared_ptr<folly::ssl::SSLSession>>;

  HTTPerfStats& parentStats_;
  HTTPerfStats stats_;
  size_t remainingClients_;
  size_t numRequests_;
  size_t clientsAtOnce_;
  HTTPMessage request_;
  std::string requestData_;
  std::string plaintextProto_;
  folly::EventBase eventBase_;
  WheelTimerInstance transactionTimeouts_;
  folly::Optional<SocketAddress> bindAddr_;
  SocketAddress address_;
  SSLParams ticketSSLParams_;
  SSLParams sessionSSLParams_;
  std::normal_distribution<double> requestDistribution_;
  std::uniform_int_distribution<uint32_t> ticketDistribution_;
  std::uniform_int_distribution<uint32_t> resumeDistribution_;
  uint32_t clientsOutstanding_{0};
  std::mt19937 rng_;
  std::shared_ptr<fizz::client::BasicPskCache> pskCache_;
  std::shared_ptr<quic::BasicQuicPskCache> quicPskCache_;

  uint32_t getClientRequests();

  const SSLParams& getSSLParams();
  std::string serverName_;
};

} // namespace

namespace proxygen {
int httperf2(folly::Optional<folly::SocketAddress> bindAddress,
             VaryRequestParams* varyParams) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen

namespace {
ClientRunner::ClientRunner(HTTPerfStats& parentStats,
                           folly::Optional<SocketAddress> bindAddr,
                           SocketAddress address,
                           size_t numClients,
                           size_t numRequests,
                           size_t clientsAtOnce,
                           int32_t quicTransportTimerResolutionMs,
                           VaryRequestParams* varyParams)
    : parentStats_(parentStats),
      remainingClients_(numClients),
      numRequests_(numRequests),
      clientsAtOnce_(clientsAtOnce),
      eventBase_(std::chrono::milliseconds(
          FLAGS_quic ? quicTransportTimerResolutionMs
                     : folly::HHWheelTimer::DEFAULT_TICK_INTERVAL)),
      transactionTimeouts_(std::chrono::milliseconds(FLAGS_request_timeout_ms),
                           &eventBase_),
      bindAddr_(std::move(bindAddr)),
      address_(std::move(address)),
      requestDistribution_(FLAGS_request_avg, 1),
      ticketDistribution_(0, 100),
      resumeDistribution_(0, 100),

      pskCache_(std::make_shared<fizz::client::BasicPskCache>()),
      quicPskCache_(std::make_shared<quic::BasicQuicPskCache>()) { __builtin_trap() /* STUB: not implemented */; }

void ClientRunner::run() { __builtin_trap() /* STUB: not implemented */; }

void ClientRunner::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ClientRunner::startClient() { __builtin_trap() /* STUB: not implemented */; }

void ClientRunner::clientFinished(Client* client) { __builtin_trap() /* STUB: not implemented */; }

uint32_t ClientRunner::getClientRequests() { __builtin_trap() /* STUB: not implemented */; }

const ClientRunner::SSLParams& ClientRunner::getSSLParams() { __builtin_trap() /* STUB: not implemented */; }
} // namespace
