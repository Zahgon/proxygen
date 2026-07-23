/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/server/HTTPCoroAcceptor.h"
#include "proxygen/lib/http/coro/HTTPCoroSession.h"
#include <folly/logging/xlog.h>

#include <proxygen/lib/http/session/HTTPDefaultSessionCodecFactory.h>
#include <quic/api/QuicSocket.h>
#include <quic/common/address/QuicSocketAddressBridge.h>
#include <quic/common/events/FollyQuicEventBase.h>

namespace proxygen::coro {

HTTPCoroAcceptor::HTTPCoroAcceptor(
    std::shared_ptr<const AcceptorConfiguration> accConfig,
    std::shared_ptr<HTTPHandler> handler,
    NewConnectionFilter* newConnFilter,
    std::shared_ptr<HTTPCodecFactory> codecFactory,
    std::shared_ptr<wangle::FizzLoggingCallback> loggingCallback)
    : Acceptor(accConfig),
      factory_(std::move(accConfig), std::move(codecFactory)),
      handler_(std::move(handler)),
      newConnectionFilter_(newConnFilter),
      loggingCallback_(std::move(loggingCallback)) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroDownstreamSessionFactory::HTTPCoroDownstreamSessionFactory(
    std::shared_ptr<const AcceptorConfiguration> accConfig,
    std::shared_ptr<HTTPCodecFactory> codecFactory,
    Config config)
    : accConfig_(std::move(accConfig)),
      codecFactory_(std::move(codecFactory)),
      config_(config) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroDownstreamSessionFactory::applySettingsToCodec(HTTPCodec& codec) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroDownstreamSessionFactory::applySettingsToSession(
    HTTPCoroSession& session) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession* HTTPCoroDownstreamSessionFactory::makeUniplexSession(
    folly::AsyncTransport::UniquePtr transport,
    const folly::SocketAddress* peerAddress,
    const std::string& nextProtocol,
    wangle::SecureTransportType transportType,
    const wangle::TransportInfo& tinfo,
    std::shared_ptr<HTTPHandler> handler) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession* HTTPCoroDownstreamSessionFactory::makeQuicSession(
    std::shared_ptr<quic::QuicSocket> quicSocket,
    wangle::TransportInfo tinfo,
    std::shared_ptr<HTTPHandler> handler,
    bool /*strictValidation*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroAcceptor::onNewConnection(
    folly::AsyncTransport::UniquePtr transport,
    const folly::SocketAddress* peerAddress,
    const std::string& nextProtocol,
    wangle::SecureTransportType transportType,
    const wangle::TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroAcceptor::onSessionReady(folly::EventBase* eventBase,
                                      HTTPCoroSession* session) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroAcceptor::onNewConnection(
    std::shared_ptr<quic::QuicSocket> quicSocket, wangle::TransportInfo tinfo) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
