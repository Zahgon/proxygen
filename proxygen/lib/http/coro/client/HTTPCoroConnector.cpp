/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/client/HTTPCoroConnector.h"
#include "proxygen/lib/http/coro/client/TLS.h"
#include <folly/logging/xlog.h>
#include <proxygen/lib/http/codec/H3EarlyDataHandler.h>

#include "proxygen/lib/http/coro/client/ProxygenCertVerifier.h"

#include "proxygen/lib/http/coro/transport/CoroSSLTransport.h"
#include "proxygen/lib/http/coro/transport/HTTPConnectAsyncTransport.h"
#include "proxygen/lib/http/coro/transport/HTTPConnectStream.h"
#include "proxygen/lib/http/coro/transport/HTTPConnectTransport.h"
#include "proxygen/lib/http/coro/util/CancellableBaton.h"
#include "proxygen/lib/http/coro/util/Transport.h"
#include <fizz/backend/openssl/certificate/CertUtils.h>
#include <fizz/client/AsyncFizzClient.h>
#include <fizz/protocol/CertificateVerifier.h>
#include <fizz/protocol/DefaultCertificateVerifier.h>
#include <folly/FileUtil.h>
#include <folly/SocketAddress.h>
#include <folly/coro/Collect.h>
#include <folly/coro/SharedPromise.h>
#include <folly/coro/Sleep.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <folly/io/async/SSLOptions.h>
#include <proxygen/lib/http/codec/DefaultHTTPCodecFactory.h>
#include <quic/QuicException.h>
#include <quic/api/QuicSocket.h>
#include <quic/client/QuicClientTransport.h>
#include <quic/common/address/QuicSocketAddressBridge.h>
#include <quic/common/events/FollyQuicEventBase.h>
#include <quic/common/udpsocket/FollyQuicAsyncUDPSocket.h>
#include <quic/fizz/client/handshake/FizzClientQuicHandshakeContext.h>
#include <wangle/ssl/SSLStats.h>
#include <wangle/ssl/SSLUtil.h>

using folly::coro::co_error;
using folly::coro::co_nothrow;
using CoroTransport = folly::coro::Transport;
using CoroTransportIf = folly::coro::TransportIf;

namespace {

using namespace fizz;
using namespace fizz::client;
using namespace proxygen;
using namespace proxygen::coro;

// default conn & stream fc are ~32MB & ~2MB respectively
constexpr size_t kDefaultConnFlowControl = 1u << 25;
constexpr size_t kDefaultStreamFlowControl = 1u << 21;

class ConnectCB
    : public folly::AsyncSocket::ConnectCallback
    , public AsyncFizzClient::HandshakeCallback {
 public:
  explicit ConnectCB(
      folly::EventBase* evb = nullptr,
      std::chrono::milliseconds timeout = std::chrono::milliseconds(0))
      : event(evb, timeout) { __builtin_trap() /* STUB: not implemented */; }

  void connectSuccess() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void connectErr(const folly::AsyncSocketException& ex) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void fizzHandshakeSuccess(AsyncFizzClient* /*transport*/) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void fizzHandshakeError(AsyncFizzClient* /*transport*/,
                          folly::exception_wrapper ex) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  std::optional<folly::AsyncSocketException> exception;
  proxygen::coro::detail::TimedCancellableBaton event;
};

folly::coro::Task<std::unique_ptr<CoroTransportIf>> connectTCP(
    folly::EventBase* eventBase,
    folly::SocketAddress connectAddr,
    std::chrono::milliseconds timeoutMs,
    const HTTPCoroConnector::ConnectionParams& connParams) { __builtin_trap() /* STUB: not implemented */; }

void initTransportInfoFromSSLSocket(wangle::TransportInfo& tinfo,
                                    folly::AsyncSSLSocket& sslSocket) { __builtin_trap() /* STUB: not implemented */; }

void initTransportInfoFromCoroSSLTransport(wangle::TransportInfo& tinfo,
                                           CoroSSLTransport& sslTransport) { __builtin_trap() /* STUB: not implemented */; }

void initTransportInfoFromFizz(wangle::TransportInfo& tinfo,
                               AsyncFizzClient& fizzClient) { __builtin_trap() /* STUB: not implemented */; }

void initTransportInfoFromQuic(wangle::TransportInfo& tinfo,
                               quic::QuicClientTransport& quicClient) { __builtin_trap() /* STUB: not implemented */; }

void setupCodec(HTTPCodec& codec,
                const HTTPCoroConnector::SessionParams& sessionParams) { __builtin_trap() /* STUB: not implemented */; }

void setupSession(CoroSessionHandle session,
                  const HTTPCoroConnector::SessionParams& sessionParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::unique_ptr<CoroTransportIf>> connectFizz(
    folly::EventBase* eventBase,
    folly::SocketAddress connectAddr,
    std::unique_ptr<HTTPConnectStream> connectStream,
    std::chrono::milliseconds timeoutMs,
    const HTTPCoroConnector::ConnectionParams& connParams,
    wangle::TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

inline std::shared_ptr<folly::ssl::SSLSession> getSslSession(
    const HTTPCoroConnector::ConnectionParams& connParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::unique_ptr<CoroTransportIf>> connectTLS(
    folly::EventBase* eventBase,
    folly::SocketAddress connectAddr,
    std::unique_ptr<HTTPConnectStream> connectStream,
    std::chrono::milliseconds timeoutMs,
    const HTTPCoroConnector::ConnectionParams& connParams,
    wangle::TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

class QuicConnectCB
    : public quic::QuicSocket::ConnectionSetupCallback
    , public ConnectCB {
 public:
  QuicConnectCB(folly::EventBase* evb,
                std::chrono::milliseconds timeout,
                std::shared_ptr<quic::QuicClientTransport> quicClient,
                const HTTPCoroConnector::SessionParams& sessionParams,
                folly::CancellationToken cancellationToken,
                std::unique_ptr<H3EarlyDataHandler> earlyDataHandler = nullptr)
      : ConnectCB(evb, timeout),
        quicClient_(std::move(quicClient)),
        sessionParams_(sessionParams),
        cancellationToken_(std::move(cancellationToken)),
        earlyDataHandler_(std::move(earlyDataHandler)) { __builtin_trap() /* STUB: not implemented */; }

  folly::exception_wrapper quicException;
  CoroSessionHandle session{nullptr};

 private:
  void quicConnectErr(folly::exception_wrapper ex) noexcept { __builtin_trap() /* STUB: not implemented */; }
  void onConnectionSetupError(quic::QuicError error) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onReplaySafe() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onTransportReady() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  std::shared_ptr<quic::QuicClientTransport> quicClient_;
  const HTTPCoroConnector::SessionParams& sessionParams_;
  std::chrono::steady_clock::time_point startTime_{getCurrentTime()};
  wangle::TransportInfo tinfo_;
  bool replaySafe_{false};
  folly::CancellationToken cancellationToken_;
  std::unique_ptr<H3EarlyDataHandler> earlyDataHandler_;
};

folly::coro::Task<CoroSessionHandle> connectQuic(
    folly::EventBase* eventBase,
    folly::SocketAddress connectAddr,
    std::chrono::milliseconds timeoutMs,
    const HTTPCoroConnector::QuicConnectionParams connParams,
    const HTTPCoroConnector::SessionParams sessionParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> connectImpl(
    folly::EventBase* evb,
    folly::SocketAddress serverAddr,
    std::unique_ptr<HTTPConnectStream> connectStream,
    std::chrono::milliseconds timeout,
    proxygen::coro::HTTPCoroConnector::ConnectionParams connParams,
    proxygen::coro::HTTPCoroConnector::SessionParams sessionParams) { __builtin_trap() /* STUB: not implemented */; }

static std::vector<std::string> getDefaultCAPath() { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

folly::coro::Task<CoroSessionHandle> HTTPCoroConnector::connect(
    folly::EventBase* evb,
    folly::SocketAddress serverAddr,
    std::chrono::milliseconds timeout,
    const ConnectionParams& connParams,
    const SessionParams& sessionParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> HTTPCoroConnector::happyEyeballsConnect(
    folly::EventBase* evb,
    folly::SocketAddress primaryAddr,
    folly::SocketAddress fallbackAddr,
    std::chrono::milliseconds timeout,
    const ConnectionParams& connParams,
    const SessionParams& sessionParams,
    std::chrono::milliseconds happyEyeballsDelay) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> HTTPCoroConnector::proxyConnect(
    CoroSessionHandle proxySession,
    HTTPCoroSession::RequestReservation reservation,
    std::string authority,
    bool connectUnique,
    std::chrono::milliseconds timeout,
    const ConnectionParams& connParams,
    const SessionParams& sessionParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> HTTPCoroConnector::connect(
    folly::EventBase* evb,
    folly::SocketAddress serverAddr,
    std::chrono::milliseconds timeout,
    const QuicConnectionParams& connParams,
    const SessionParams& sessionParams) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<folly::SSLContext> HTTPCoroConnector::makeSSLContext(
    const TLSParams& params) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<const fizz::client::FizzClientContext>
HTTPCoroConnector::makeFizzClientContext(const TLSParams& params) { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<const fizz::CertificateVerifier>
HTTPCoroConnector::makeFizzCertVerifier(const TLSParams& params) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroConnector::FizzContextAndVerifier
HTTPCoroConnector::makeFizzClientContextAndVerifier(const TLSParams& params) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
