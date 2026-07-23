/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/samples/hq/HQServer.h>

#include <ostream>

#include <folly/io/SocketOptionMap.h>
#include <quic/common/udpsocket/FollyQuicAsyncUDPSocket.h>
#include <string>
#include <vector>

#include <folly/io/async/EventBaseLocal.h>
#include <proxygen/httpserver/samples/hq/FizzContext.h>
#include <proxygen/httpserver/samples/hq/H1QDownstreamSession.h>
#include <proxygen/httpserver/samples/hq/HQLoggerHelper.h>
#include <proxygen/lib/http/session/HQDownstreamSession.h>
#include <quic/server/QuicSharedUDPSocketFactory.h>

using fizz::server::FizzServerContext;
using quic::QuicServerTransport;

namespace {

using namespace quic::samples;
using namespace proxygen;

/**
 * HQSessionController creates new HQSession objects
 *
 * Each HQSessionController object can create only a single session
 * object. TODO: consider changing it.
 *
 * Once the created session object finishes (and detaches), the
 * associated HQController is destroyed. There is no need to
 * explicitly keep track of these objects.
 */
class HQSessionController
    : public proxygen::HTTPSessionController
    , public proxygen::HTTPSessionBase::InfoCallback {
 public:
  using StreamData = std::pair<folly::IOBufQueue, bool>;

  explicit HQSessionController(
      const HQServerParams& /* params */,
      const HTTPTransactionHandlerProvider&,
      std::function<void(HQSession*)> onTransportReadyFn = nullptr);

  ~HQSessionController() override = default;

  void onDestroy(const proxygen::HTTPSessionBase& /* session*/) override;

  proxygen::HTTPTransactionHandler* getRequestHandler(
      proxygen::HTTPTransaction& /*txn*/,
      proxygen::HTTPMessage* /* msg */) override;

  proxygen::HTTPTransactionHandler* getParseErrorHandler(
      proxygen::HTTPTransaction* /*txn*/,
      const proxygen::HTTPException& /*error*/,
      const folly::SocketAddress& /*localAddress*/) override;

  proxygen::HTTPTransactionHandler* getTransactionTimeoutHandler(
      proxygen::HTTPTransaction* /*txn*/,
      const folly::SocketAddress& /*localAddress*/) override;

  void attachSession(proxygen::HTTPSessionBase* /*session*/) override;

  // The controller instance will be destroyed after this call.
  void detachSession(const proxygen::HTTPSessionBase* /*session*/) override;

  void onTransportReady(proxygen::HTTPSessionBase* /*session*/) override;
  void onTransportReady(const proxygen::HTTPSessionBase&) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  // The owning session. NOTE: this must be a plain pointer to
  // avoid circular references
  proxygen::HQSession* session_{nullptr};
  // Provider of HTTPTransactionHandler, owned by HQServerTransportFactory
  const HTTPTransactionHandlerProvider& httpTransactionHandlerProvider_;
  std::function<void(HQSession*)> onTransportReadyFn_;
  uint64_t sessionCount_{0};
};

HQSessionController::HQSessionController(
    const HQServerParams& params,
    const HTTPTransactionHandlerProvider& httpTransactionHandlerProvider,
    std::function<void(HQSession*)> onTransportReadyFn)
    : httpTransactionHandlerProvider_(httpTransactionHandlerProvider),
      onTransportReadyFn_(std::move(onTransportReadyFn)) { __builtin_trap() /* STUB: not implemented */; }

void HQSessionController::onTransportReady(HTTPSessionBase* /*session*/) { __builtin_trap() /* STUB: not implemented */; }

void HQSessionController::onDestroy(const HTTPSessionBase&) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* HQSessionController::getRequestHandler(
    HTTPTransaction& /*txn*/, HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* FOLLY_NULLABLE
HQSessionController::getParseErrorHandler(
    HTTPTransaction* /*txn*/,
    const HTTPException& /*error*/,
    const folly::SocketAddress& /*localAddress*/) {
  return nullptr;
}

HTTPTransactionHandler* FOLLY_NULLABLE
HQSessionController::getTransactionTimeoutHandler(
    HTTPTransaction* /*txn*/, const folly::SocketAddress& /*localAddress*/) {
  return nullptr;
}

void HQSessionController::attachSession(HTTPSessionBase* /*session*/) {
  sessionCount_++;
}

void HQSessionController::detachSession(const HTTPSessionBase* /*session*/) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace quic::samples {

const proxygen::SettingsList kH3EgressSettings = {
    {proxygen::SettingsId::ENABLE_CONNECT_PROTOCOL, 1},
    {proxygen::SettingsId::_HQ_DATAGRAM, 1},
    {proxygen::SettingsId::_HQ_DATAGRAM_RFC, 1},
    {proxygen::SettingsId::ENABLE_WEBTRANSPORT, 1},
    {proxygen::SettingsId::H3_WT_MAX_SESSIONS, 1},
};

HQServerTransportFactory::HQServerTransportFactory(
    const HQServerParams& params,
    HTTPTransactionHandlerProvider httpTransactionHandlerProvider,
    std::function<void(proxygen::HQSession*)> onTransportReadyFn)
    : params_(params),
      httpTransactionHandlerProvider_(
          std::move(httpTransactionHandlerProvider)),
      onTransportReadyFn_(std::move(onTransportReadyFn)) { __builtin_trap() /* STUB: not implemented */; }

QuicServerTransport::Ptr HQServerTransportFactory::make(
    folly::EventBase* evb,
    std::unique_ptr<quic::FollyAsyncUDPSocketAlias> socket,
    const folly::SocketAddress& /* peerAddr */,
    quic::QuicVersion,
    std::shared_ptr<const FizzServerContext> ctx) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQServerTransportFactory::validate(const quic::Optional<std::string>& alpn,
                                        const quic::BufPtr& appParams) { __builtin_trap() /* STUB: not implemented */; }

quic::BufPtr HQServerTransportFactory::get() { __builtin_trap() /* STUB: not implemented */; }

void HQServerTransportFactory::onQuicTransportReady(
    std::shared_ptr<quic::QuicSocket> quicSocket) { __builtin_trap() /* STUB: not implemented */; }

bool HQServerTransportFactory::onQuicWriteCipherAvailable(
    std::shared_ptr<quic::QuicSocket> quicSocket) { __builtin_trap() /* STUB: not implemented */; }

void HQServerTransportFactory::onConnectionSetupError(
    std::shared_ptr<quic::QuicSocket>, quic::QuicError code) { __builtin_trap() /* STUB: not implemented */; }

wangle::ConnectionManager* HQServerTransportFactory::getConnectionManager(
    folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

void HQServerTransportFactory::handleHQAlpn(
    std::shared_ptr<quic::QuicSocket> quicSocket,
    wangle::ConnectionManager* connMgr,
    bool calledFromWriteCipherPath) { __builtin_trap() /* STUB: not implemented */; }

HQServer::HQServer(
    HQServerParams params,
    HTTPTransactionHandlerProvider httpTransactionHandlerProvider,
    std::function<void(proxygen::HQSession*)> onTransportReadyFn,
    std::shared_ptr<const fizz::server::FizzServerContext> fizzCtx)
    : HQServer(std::move(params),
               std::make_unique<HQServerTransportFactory>(
                   params_,
                   std::move(httpTransactionHandlerProvider),
                   std::move(onTransportReadyFn)),
               std::move(fizzCtx)) { __builtin_trap() /* STUB: not implemented */; }

HQServer::HQServer(HQServerParams params,
                   std::unique_ptr<quic::QuicServerTransportFactory> factory,
                   const std::string& certificateFilePath,
                   const std::string& keyFilePath,
                   fizz::server::ClientAuthMode clientAuth,
                   const std::vector<std::string>& supportedAlpns)
    : HQServer(
          std::move(params),
          std::move(factory),
          createFizzServerContext(
              supportedAlpns, clientAuth, certificateFilePath, keyFilePath)) { __builtin_trap() /* STUB: not implemented */; }

HQServer::HQServer(
    HQServerParams params,
    std::unique_ptr<quic::QuicServerTransportFactory> factory,
    std::shared_ptr<const fizz::server::FizzServerContext> fizzCtx)
    : params_(std::move(params)) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::start(const folly::SocketAddress& localAddress,
                     std::vector<folly::EventBase*> evbs) { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress HQServer::getAddress() const { __builtin_trap() /* STUB: not implemented */; }

void HQServer::stop() { __builtin_trap() /* STUB: not implemented */; }

void HQServer::rejectNewConnections(
    std::function<bool(const quic::SocketAddress&)> rejectFn) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setHostId(uint32_t hostId) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setProcessId(quic::ProcessId processId) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setConnectionIdVersion(quic::ConnectionIdVersion version) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::waitUntilInitialized() { __builtin_trap() /* STUB: not implemented */; }

void HQServer::allowBeingTakenOver(const folly::SocketAddress& addr) { __builtin_trap() /* STUB: not implemented */; }

int HQServer::getTakeoverHandlerSocketFD() const { __builtin_trap() /* STUB: not implemented */; }

std::vector<int> HQServer::getAllListeningSocketFDs() const { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setListeningFDs(const std::vector<int>& fds) { __builtin_trap() /* STUB: not implemented */; }

quic::ProcessId HQServer::getProcessId() const { __builtin_trap() /* STUB: not implemented */; }

TakeoverProtocolVersion HQServer::getTakeoverProtocolVersion() const { __builtin_trap() /* STUB: not implemented */; }

void HQServer::startPacketForwarding(const folly::SocketAddress& addr) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::pauseRead() { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setFizzContext(
    std::shared_ptr<const fizz::server::FizzServerContext> ctx) { __builtin_trap() /* STUB: not implemented */; }

void HQServer::setFizzContext(
    folly::EventBase* evb,
    std::shared_ptr<const fizz::server::FizzServerContext> ctx) { __builtin_trap() /* STUB: not implemented */; }

ScopedHQServer::ScopedHQServer(HQServerParams params,
                               const folly::SocketAddress& localAddress,
                               HTTPTransactionHandlerProvider handlerProvider,
                               const std::string& certificateFilePath,
                               const std::string& keyFilePath,
                               fizz::server::ClientAuthMode clientAuth,
                               const std::vector<std::string>& supportedAlpns)
    : server_(
          std::move(params),
          std::move(handlerProvider),
          nullptr,
          createFizzServerContext(
              supportedAlpns, clientAuth, certificateFilePath, keyFilePath)) { __builtin_trap() /* STUB: not implemented */; }

} // namespace quic::samples
