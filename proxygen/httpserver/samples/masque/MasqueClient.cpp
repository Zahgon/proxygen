/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <array>

#include <folly/portability/Sockets.h>

#include <folly/Random.h>
#include <folly/ScopeGuard.h>
#include <folly/SocketAddress.h>
#include <folly/String.h>
#include <folly/init/Init.h>
#include <folly/io/async/EventBase.h>
#include <folly/portability/GFlags.h>
#include <proxygen/httpserver/samples/hq/InsecureVerifierDangerousDoNotUseInProduction.h>
#include <proxygen/lib/transport/ConnectUDPUtils.h>
#include <proxygen/lib/transport/H3DatagramAsyncSocket.h>

using namespace folly;
using namespace proxygen;

DEFINE_string(proxy_host, "127.0.0.1", "MASQUE proxy hostname/IP");
DEFINE_int32(proxy_port, 4443, "MASQUE proxy port");
DEFINE_string(target_host, "127.0.0.1", "Target UDP server hostname/IP");
DEFINE_int32(target_port, 9999, "Target UDP server port");
DEFINE_string(masque_template,
              "https://{proxy_host}:{proxy_port}/.well-known/masque/udp/"
              "{target_host}/{target_port}/",
              "URI template for CONNECT-UDP (RFC 9298)");
DEFINE_string(cert, "", "TLS certificate file path");
DEFINE_string(key, "", "TLS private key file path");
DEFINE_int32(payload_size, 16, "Size of test payload in bytes (max 1400)");
DEFINE_string(
    extra_headers,
    "",
    "Comma-separated key:value headers to add to the CONNECT-UDP request");
DEFINE_bool(ipv4_only, false, "Force IPv4 address resolution");

constexpr size_t kMaxReadBufferSize{1500};
constexpr size_t kMaxPayloadSize{1400};

namespace {

folly::SocketAddress resolveAddress(const std::string& host,
                                    uint16_t port,
                                    bool ipv4Only) { __builtin_trap() /* STUB: not implemented */; }

class MasqueInteropClient
    : private folly::AsyncUDPSocket::ReadCallback
    , private folly::AsyncTimeout {
 public:
  using folly::AsyncUDPSocket::ReadCallback::OnDataAvailableParams;

  ~MasqueInteropClient() override = default;

  explicit MasqueInteropClient(folly::EventBase* evb,
                               H3DatagramAsyncSocket& socket,
                               size_t payloadSize)
      : folly::AsyncTimeout(evb),
        evb_(evb),
        socket_(socket),
        payloadSize_(payloadSize) { __builtin_trap() /* STUB: not implemented */; }

  void start() { __builtin_trap() /* STUB: not implemented */; }

  [[nodiscard]] int exitCode() const { __builtin_trap() /* STUB: not implemented */; }

 private:
  void sendPayload() { __builtin_trap() /* STUB: not implemented */; }

  void timeoutExpired() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void getReadBuffer(void** buf, size_t* len) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onDataAvailable(const folly::SocketAddress& /*client*/,
                       size_t len,
                       bool /*truncated*/,
                       OnDataAvailableParams) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onReadError(const folly::AsyncSocketException& ex) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onReadClosed() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  folly::EventBase* const evb_{nullptr};
  H3DatagramAsyncSocket& socket_;
  folly::SocketAddress proxyAddress_;
  size_t payloadSize_;
  std::array<char, kMaxPayloadSize> sentPayload_{};
  std::array<char, kMaxReadBufferSize> readBuf_{};
  bool sent_{false};
  bool verified_{false};
  int exitCode_{1};
};

} // namespace

int main(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }
