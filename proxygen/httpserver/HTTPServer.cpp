/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/HTTPServer.h>

#include <folly/executors/thread_factory/NamedThreadFactory.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/system/HardwareConcurrency.h>
#include <proxygen/httpserver/HTTPServerAcceptor.h>
#include <proxygen/httpserver/SignalHandler.h>
#include <proxygen/httpserver/filters/CompressionFilter.h>
#include <proxygen/httpserver/filters/RejectConnectFilter.h>
#include <wangle/ssl/SSLContextManager.h>

#include <utility>

using folly::EventBaseManager;
using folly::IOThreadPoolExecutor;
using folly::IOThreadPoolExecutorBase;
using folly::ThreadPoolExecutor;

namespace proxygen {

class AcceptorFactory : public wangle::AcceptorFactory {
 public:
  AcceptorFactory(std::shared_ptr<HTTPServerOptions> options,
                  std::shared_ptr<HTTPCodecFactory> codecFactory,
                  std::shared_ptr<const AcceptorConfiguration> config,
                  HTTPSession::InfoCallback* sessionInfoCb)
      : options_(std::move(options)),
        codecFactory_(std::move(codecFactory)),
        config_(std::move(config)),
        sessionInfoCb_(sessionInfoCb) { __builtin_trap() /* STUB: not implemented */; }
  std::shared_ptr<wangle::Acceptor> newAcceptor(
      folly::EventBase* eventBase) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  std::shared_ptr<HTTPServerOptions> options_;
  std::shared_ptr<HTTPCodecFactory> codecFactory_;
  std::shared_ptr<const AcceptorConfiguration> config_;
  HTTPSession::InfoCallback* sessionInfoCb_;
};

HTTPServer::HTTPServer(HTTPServerOptions options)
    : options_(std::make_shared<HTTPServerOptions>(std::move(options))) { __builtin_trap() /* STUB: not implemented */; }

HTTPServer::~HTTPServer() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::bind(std::vector<IPConfig>&& addrs) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::bind(std::vector<IPConfig> const& addrs) { __builtin_trap() /* STUB: not implemented */; }

class HandlerCallbacks : public IOThreadPoolExecutorBase::IOObserver {
 public:
  explicit HandlerCallbacks(std::shared_ptr<HTTPServerOptions> options)
      : options_(std::move(options)) { __builtin_trap() /* STUB: not implemented */; }

  void registerEventBase(folly::EventBase& evb) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void unregisterEventBase(folly::EventBase& evb) noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  std::shared_ptr<HTTPServerOptions> options_;
};

folly::Expected<folly::Unit, std::exception_ptr> HTTPServer::startTcpServer(
    const std::function<std::shared_ptr<wangle::AcceptorFactory>(
        AcceptorFactoryConfig)>& getAcceptorFactory,
    std::shared_ptr<folly::IOThreadPoolExecutorBase> ioExecutor) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::start(
    std::function<void()> onSuccess,
    std::function<void(std::exception_ptr)> onError,
    std::function<std::shared_ptr<wangle::AcceptorFactory>(
        AcceptorFactoryConfig)> getAcceptorFactory,
    std::shared_ptr<folly::IOThreadPoolExecutorBase> ioExecutor) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::stopListening() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::stop() { __builtin_trap() /* STUB: not implemented */; }

const std::vector<const folly::AsyncSocketBase*> HTTPServer::getSockets()
    const { __builtin_trap() /* STUB: not implemented */; }

int HTTPServer::getListenSocket() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::updateTLSCredentials() { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::updateTicketSeeds(wangle::TLSTicketKeySeeds seeds) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServer::forEachAcceptor(
    const std::function<void(wangle::Acceptor* acceptor)>& fn) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
