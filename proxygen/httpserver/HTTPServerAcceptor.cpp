/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/HTTPServerAcceptor.h>

#include <folly/ExceptionString.h>
#include <proxygen/httpserver/RequestHandlerAdaptor.h>
#include <proxygen/httpserver/RequestHandlerFactory.h>
#include <proxygen/lib/http/codec/HTTP1xCodec.h>
#include <proxygen/lib/http/codec/HTTP2Constants.h>

using folly::SocketAddress;

namespace proxygen {

std::shared_ptr<const AcceptorConfiguration> HTTPServerAcceptor::makeConfig(
    const HTTPServer::IPConfig& ipConfig, const HTTPServerOptions& opts) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<HTTPServerAcceptor> HTTPServerAcceptor::make(
    std::shared_ptr<const AcceptorConfiguration> conf,
    const HTTPServerOptions& opts,
    const std::shared_ptr<HTTPCodecFactory>& codecFactory) { __builtin_trap() /* STUB: not implemented */; }

HTTPServerAcceptor::HTTPServerAcceptor(
    std::shared_ptr<const AcceptorConfiguration> conf,
    const std::shared_ptr<HTTPCodecFactory>& codecFactory,
    std::vector<RequestHandlerFactory*> handlerFactories,
    const HTTPServerOptions& options)
    : HTTPSessionAcceptor(std::move(conf), codecFactory),
      serverOptions_(options),
      handlerFactories_(handlerFactories) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServerAcceptor::setCompletionCallback(std::function<void()> f) { __builtin_trap() /* STUB: not implemented */; }

HTTPServerAcceptor::~HTTPServerAcceptor() = default;

HTTPTransactionHandler* HTTPServerAcceptor::newHandler(
    HTTPTransaction& txn, HTTPMessage* msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPServerAcceptor::onNewConnection(
    folly::AsyncTransport::UniquePtr sock,
    const SocketAddress* address,
    const std::string& nextProtocolName,
    SecureTransportType secureTransportType,
    const wangle::TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPServerAcceptor::onConnectionsDrained() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
