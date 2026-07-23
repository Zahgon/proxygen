/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/server/HTTPServer.h"
#include "proxygen/lib/http/coro/HTTPFilterFactoryHandler.h"
#include <proxygen/lib/utils/Time.h>
#include <quic/common/events/FollyQuicEventBase.h>
#include <quic/congestion_control/ServerCongestionControllerFactory.h>
#include <quic/logging/FileQLogger.h>
#include <quic/mvfst-config.h>
#include <quic/server/QuicSharedUDPSocketFactory.h>

#include <folly/fibers/BatchSemaphore.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/logging/xlog.h>
#include <folly/system/HardwareConcurrency.h>

namespace proxygen::coro {

namespace {

class QuicAcceptorTransportFactory : public quic::QuicServerTransportFactory {
 public:
  explicit QuicAcceptorTransportFactory(HTTPServer& server) : server_(server) { __builtin_trap() /* STUB: not implemented */; }

  quic::QuicServerTransport::Ptr make(
      folly::EventBase* evb,
      std::unique_ptr<quic::FollyAsyncUDPSocketAlias> socket,
      const quic::SocketAddress& /* peerAddr */,
      quic::QuicVersion,
      std::shared_ptr<const fizz::server::FizzServerContext> ctx) noexcept
      override { __builtin_trap() /* STUB: not implemented */; }

 private:
  proxygen::coro::HTTPServer& server_;
};

uint64_t getHTTPSettingValueOrDefault(const SettingsList& settings,
                                      const SettingsId id,
                                      const SettingsValue defaultValue) { __builtin_trap() /* STUB: not implemented */; }

/**
 * HTTPServerHandler is a wrapper around the HTTPHandler that the user provides
 * via the HTTPServer constructor (i.e. HTTPServer::handler_). It's designed to
 * install a list of filters on the request (before executing user's
 * handleRequest) and response path (after executing user's handleRequest).
 *
 * See HTTPFilterFactoryHandler.h for more details on filter installation.
 */
class HTTPServerHandler : public proxygen::coro::HTTPFilterFactoryHandler {
 public:
  HTTPServerHandler(std::shared_ptr<HTTPHandler> userHandler,
                    HTTPServer::ServerFilterFactoryList filterFactories) { __builtin_trap() /* STUB: not implemented */; }

  ~HTTPServerHandler() override = default;
};

} // namespace

HTTPServer::~HTTPServer() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::start(
    std::function<void()> onSuccess,
    std::function<void(std::exception_ptr)> onError,
    std::shared_ptr<folly::ThreadPoolExecutor::Observer> observer) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::startQuic(const KeepAliveEventBaseVec& keepAliveEvbs) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroAcceptor* HTTPServer::createAcceptor(
    folly::EventBase* evb,
    std::shared_ptr<const AcceptorConfiguration> acceptorConfig) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroAcceptor* FOLLY_NULLABLE
HTTPServer::getQuicAcceptor(folly::EventBase* evb) {
  auto it = acceptors_.find(evb);
  if (it == acceptors_.end()) {
    return nullptr;
  }
  // For now, the quic implementation can still only support one acceptor.
  XCHECK_EQ(it->second.size(), 1UL);
  return &it->second.front();
}

void HTTPServer::startTcp(const KeepAliveEventBaseVec& keepAliveEvbs) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::run(std::function<void()> onSuccess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::createQuicServer(const std::vector<folly::EventBase*>& evbs) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::configureFizzServerContext(
    std::shared_ptr<fizz::server::FizzServerContext> serverCtx) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::onQuicTransportReady(
    std::shared_ptr<quic::QuicSocket> quicSocket) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPServer::onQuicWriteCipherAvailable(
    std::shared_ptr<quic::QuicSocket> quicSocket) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::drain() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::globalDrainImpl() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::unregisterSignalHandlers() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::drainImpl(HTTPCoroAcceptor& acceptor) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::forceStop() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<const AcceptorConfiguration> HTTPServer::toAcceptorConfig(
    const Config& config) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::setHostId(uint32_t hostId) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::updateTlsCredentials() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
