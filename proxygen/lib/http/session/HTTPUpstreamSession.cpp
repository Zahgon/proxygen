/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPUpstreamSession.h>

#include <folly/io/async/AsyncSSLSocket.h>
#include <wangle/acceptor/ConnectionManager.h>

namespace proxygen {

HTTPUpstreamSession::HTTPUpstreamSession(
    const WheelTimerInstance& wheelTimer,
    folly::AsyncTransport::UniquePtr&& sock,
    const folly::SocketAddress& localAddr,
    const folly::SocketAddress& peerAddr,
    std::unique_ptr<HTTPCodec> codec,
    const wangle::TransportInfo& tinfo,
    InfoCallback* infoCallback)
    : HTTPSession(wheelTimer,
                  std::move(sock),
                  localAddr,
                  peerAddr,
                  nullptr,
                  std::move(codec),
                  tinfo,
                  infoCallback) { __builtin_trap() /* STUB: not implemented */; }

// uses folly::HHWheelTimer instance which is used on client side & thrift
HTTPUpstreamSession::HTTPUpstreamSession(
    folly::HHWheelTimer* wheelTimer,
    folly::AsyncTransport::UniquePtr&& sock,
    const folly::SocketAddress& localAddr,
    const folly::SocketAddress& peerAddr,
    std::unique_ptr<HTTPCodec> codec,
    const wangle::TransportInfo& tinfo,
    InfoCallback* infoCallback)
    : HTTPUpstreamSession(WheelTimerInstance(wheelTimer),
                          std::move(sock),
                          localAddr,
                          peerAddr,
                          std::move(codec),
                          tinfo,
                          infoCallback) { __builtin_trap() /* STUB: not implemented */; }

HTTPUpstreamSession::~HTTPUpstreamSession() = default;

bool HTTPUpstreamSession::isReplaySafe() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUpstreamSession::isReusable() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUpstreamSession::isClosing() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPUpstreamSession::startNow() { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* HTTPUpstreamSession::newTransaction(
    HTTPTransaction::Handler* handler) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPTransaction*, HTTPUpstreamSession::NewTransactionError>
HTTPUpstreamSession::newTransactionWithError(
    HTTPTransaction::Handler* handler) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::Handler* HTTPUpstreamSession::getTransactionTimeoutHandler(
    HTTPTransaction* /*txn*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUpstreamSession::allTransactionsStarted() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPUpstreamSession::attachThreadLocals(
    folly::EventBase* eventBase,
    std::shared_ptr<const folly::SSLContext> sslContext,
    const WheelTimerInstance& wheelTimer,
    HTTPSessionStats* stats,
    FilterIteratorFn fn,
    HeaderCodec::Stats* headerCodecStats,
    HTTPSessionController* controller) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUpstreamSession::maybeAttachSSLContext(
    std::shared_ptr<const folly::SSLContext> sslContext) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPUpstreamSession::detachThreadLocals(bool detachSSLContext) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUpstreamSession::maybeDetachSSLContext() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
