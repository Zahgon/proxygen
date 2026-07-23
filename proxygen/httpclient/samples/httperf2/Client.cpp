/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpclient/samples/httperf2/Client.h>

#include <boost/cast.hpp>
#include <fizz/backend/openssl/certificate/CertUtils.h>
#include <fizz/util/Status.h>
#include <folly/FileUtil.h>
#include <folly/io/SocketOptionMap.h>
#include <folly/portability/OpenSSL.h>
#include <proxygen/httpserver/samples/hq/HQLoggerHelper.h>
#include <proxygen/httpserver/samples/hq/InsecureVerifierDangerousDoNotUseInProduction.h>
#include <quic/QuicConstants.h>

using namespace folly;
using namespace proxygen;
using namespace std;

DEFINE_int32(max_outstanding_transactions,
             6,
             "Maximum allowed in-flight transactions per HTTP session");
DEFINE_int32(req_per_loop,
             100,
             "Maximum number of requests to send per event loop");
DEFINE_int32(connect_timeout, 120, "Connect timeout in ms");
DEFINE_int32(conn_flow_control,
             proxygen::http2::kInitialWindow,
             "Connection flow control");
DEFINE_int32(stream_flow_control,
             proxygen::http2::kInitialWindow,
             "Stream flow control");
DEFINE_string(congestion,
              "cubic",
              "Congestion control algorithm, cubic/newreno/bbr/none");
DEFINE_int32(max_receive_packet_size,
             quic::kDefaultUDPReadBufferSize,
             "Max UDP packet size Quic can receive");
DEFINE_bool(
    can_ignore_pmtu,
    false,
    "We can ignore PTMU for the transport and use advertised recv buffer");
DEFINE_bool(udp_connect, true, "Whether or not to connect the udp socket");
DEFINE_bool(pacing, false, "Whether to enable pacing in Quic");
DEFINE_uint32(quic_batching_mode,
              static_cast<uint32_t>(quic::QuicBatchingMode::BATCHING_MODE_GSO),
              "QUIC batching mode");
DEFINE_uint32(quic_batch_size,
              quic::kDefaultQuicMaxBatchSize,
              "Maximum number of packets that can be batchedi in Quic");
DEFINE_bool(early_data, false, "Enable Fizz early data");
DEFINE_uint32(quic_recv_batch_size,
              16,
              "Number of packets to receiver per loop.");

static std::atomic_bool exitAllClientsSoon{false};

void Client::exitAllSoon() { __builtin_trap() /* STUB: not implemented */; }

Client::Client(EventBase* eventBase,
               const WheelTimerInstance& transactionTimeouts,
               HTTPerfStats& stats,
               Optional<SocketAddress> bindAddr,
               const SocketAddress& address,
               HTTPMessage& request,
               const std::string& requestData,
               uint32_t n_requests,
               FinishedCallback* callback,
               const string& plaintextProto,
               const string& serverName)
    : eventBase_(eventBase),
      stats_(stats),
      requestsSent_(0),
      bindAddr_(std::move(bindAddr)),
      address_(address),
      sslSession_(nullptr),
      request_(request),
      requestData_(requestData),
      requests_(n_requests),
      callback_(callback),
      connector_(this, transactionTimeouts),
      serverName_(serverName),
      plaintextProto_(plaintextProto) { __builtin_trap() /* STUB: not implemented */; }

Client::~Client() { __builtin_trap() /* STUB: not implemented */; }

void Client::start() { __builtin_trap() /* STUB: not implemented */; }

void Client::exit() { __builtin_trap() /* STUB: not implemented */; }

void Client::setSSLParameters(const folly::SSLContextPtr& sslContext,
                              std::shared_ptr<folly::ssl::SSLSession> session) { __builtin_trap() /* STUB: not implemented */; }

void Client::setupFizzContext(std::shared_ptr<fizz::client::PskCache> pskCache,
                              bool pskKe,
                              const std::string& cert,
                              const std::string& key) { __builtin_trap() /* STUB: not implemented */; }

void Client::setQuicPskCache(std::shared_ptr<quic::QuicPskCache> quicPskCache) { __builtin_trap() /* STUB: not implemented */; }

void Client::setUseQuic(bool useQuic) { __builtin_trap() /* STUB: not implemented */; }

bool Client::supportsTickets() const { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<folly::ssl::SSLSession> Client::extractSSLSession() { __builtin_trap() /* STUB: not implemented */; }

static quic::TransportSettings createTransportSettings() { __builtin_trap() /* STUB: not implemented */; }

///////// Connection Setup

void Client::connect() { __builtin_trap() /* STUB: not implemented */; }

///////// Request logic

bool Client::shouldExit() const { __builtin_trap() /* STUB: not implemented */; }

void Client::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::sendRequest() { __builtin_trap() /* STUB: not implemented */; }

void Client::connectSuccess(proxygen::HQUpstreamSession* session) { __builtin_trap() /* STUB: not implemented */; }

void Client::connectError(const quic::QuicErrorCode&) { __builtin_trap() /* STUB: not implemented */; }

void Client::connectSuccess(HTTPUpstreamSession* session) { __builtin_trap() /* STUB: not implemented */; }

void Client::connectError(const AsyncSocketException& /*ex*/) { __builtin_trap() /* STUB: not implemented */; }

void Client::connectSuccessCommon(HTTPSessionBase* session) { __builtin_trap() /* STUB: not implemented */; }

void Client::connectErrorCommon() { __builtin_trap() /* STUB: not implemented */; }

// HTTPTransaction::Handler callbacks

void Client::TransactionHandler::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onHeadersComplete(
    unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onBody(
    unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onTrailers(
    unique_ptr<HTTPHeaders> /*trailers*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onUpgrade(
    ::proxygen::UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Client::TransactionHandler::onError(
    const ::proxygen::HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

// HTTPSession::InfoCallback callbacks
void Client::InfoCollector::stopCallbacks() { __builtin_trap() /* STUB: not implemented */; }

void Client::InfoCollector::onDestroy(const HTTPSessionBase& /*sess*/) { __builtin_trap() /* STUB: not implemented */; }

void Client::setQLoggerPath(const std::string& path) { __builtin_trap() /* STUB: not implemented */; }
