/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/HTTPTransactionHandlerAdaptor.h>

#include <proxygen/httpserver/samples/hq/FizzContext.h>
#include <proxygen/httpserver/samples/hq/H2Server.h>

namespace quic::samples {

using namespace proxygen;

H2Server::SampleHandlerFactory::SampleHandlerFactory(
    HTTPTransactionHandlerProvider httpTransactionHandlerProvider)
    : httpTransactionHandlerProvider_(
          std::move(httpTransactionHandlerProvider)) { __builtin_trap() /* STUB: not implemented */; }

void H2Server::SampleHandlerFactory::onServerStart(
    folly::EventBase* /*evb*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H2Server::SampleHandlerFactory::onServerStop() noexcept { __builtin_trap() /* STUB: not implemented */; }

RequestHandler* H2Server::SampleHandlerFactory::onRequest(
    RequestHandler*, HTTPMessage* msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<proxygen::HTTPServerOptions> H2Server::createServerOptions(
    const HQToolServerParams& params,
    HTTPTransactionHandlerProvider httpTransactionHandlerProvider) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<H2Server::AcceptorConfig> H2Server::createServerAcceptorConfig(
    const HQToolServerParams& params) { __builtin_trap() /* STUB: not implemented */; }

std::thread H2Server::run(
    const HQToolServerParams& params,
    HTTPTransactionHandlerProvider httpTransactionHandlerProvider) { __builtin_trap() /* STUB: not implemented */; }

} // namespace quic::samples
