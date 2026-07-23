/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/SocketAddress.h>
#include <folly/init/Init.h>
#include <folly/io/async/EventBase.h>
#include <folly/portability/GFlags.h>
#include <proxygen/httpclient/samples/curl/CurlClient.h>
#include <proxygen/httpserver/samples/hq/InsecureVerifierDangerousDoNotUseInProduction.h>
#include <proxygen/lib/transport/ConnectUDPUtils.h>
#include <proxygen/lib/transport/H3DatagramAsyncSocket.h>

using namespace folly;
using namespace proxygen;

DEFINE_string(host, "::1", "Remote Server hostname/IP");
DEFINE_int32(port, 8888, "Remote Server port");

DEFINE_string(proxy_host, "::1", "Proxy hostname/IP");
DEFINE_int32(proxy_port, 6666, "Proxy port");

DEFINE_string(cert, "", "Certificate file path");
DEFINE_string(key, "", "Private key file path");

DEFINE_string(headers, "", "List of N=V headers separated by ,");

DEFINE_string(
    masque_template,
    "",
    "URI template for RFC 9298 CONNECT-UDP (e.g., "
    "https://proxy:4443/.well-known/masque/udp/{target_host}/{target_port}/). "
    "When set, uses RFC 9298 Extended CONNECT instead of legacy CONNECT-UDP.");

constexpr size_t kMaxReadBufferSize{1232};

namespace {

/*
 * This class provides a sample client that speaks HTTP/3 Datagrams.
 * It supports connecting to a remote UDP server through a proxy that supports
 * masque connect-udp.
 *
 * The sample application logic implements the following.
 * The datagram payload contains just an ASCII encoded integer number:
 *  - the client starts by sending a datagram with 0
 *  - on receiving an equally encoded datagram from the server, the client
 *    increment the received number by 1 and sends a new datagram
 *  - the client stops when reaching a maximum configured integer value
 */
class DatagramClient
    : private folly::AsyncUDPSocket::ReadCallback
    , private folly::AsyncTimeout {
 public:
  using folly::AsyncUDPSocket::ReadCallback::OnDataAvailableParams;

  ~DatagramClient() override = default;

  explicit DatagramClient(folly::EventBase* evb, H3DatagramAsyncSocket& socket)
      : folly::AsyncTimeout(evb), evb_(evb), socket_(socket) { __builtin_trap() /* STUB: not implemented */; }

  void start() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown() { __builtin_trap() /* STUB: not implemented */; }

  void sendPing() { __builtin_trap() /* STUB: not implemented */; }

  virtual void writePing(std::unique_ptr<folly::IOBuf> buf) { __builtin_trap() /* STUB: not implemented */; }

  void getReadBuffer(void** buf, size_t* len) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onDataAvailable(const folly::SocketAddress& client,
                       size_t len,
                       bool truncated,
                       OnDataAvailableParams) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onReadError(const folly::AsyncSocketException& ex) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onReadClosed() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void timeoutExpired() noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  folly::EventBase* const evb_{nullptr};
  H3DatagramAsyncSocket& socket_;
  int pongRecvd_{0};
  int n_{0};
  std::array<char, kMaxReadBufferSize> buf_;
  bool closing_{false};
};
}; // namespace

int main(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }
