/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/connpool/SessionHolder.h>

#include <folly/Random.h>
#include <folly/io/async/AsyncSocket.h>

using folly::AsyncSocket;
using folly::SocketAddress;

namespace {
const double kJitterPct = 0.3;
}

namespace proxygen {

SessionHolder::SessionHolder(HTTPSessionBase* sess,
                             Callback* parent,
                             Stats* stats,
                             Endpoint endpoint)
    : session_(CHECK_NOTNULL(sess)),
      parent_(CHECK_NOTNULL(parent)),
      stats_(stats),
      jitter_(folly::Random::randDouble(-kJitterPct, kJitterPct)),
      endpoint_(std::move(endpoint)),
      originalSessionInfoCb_(sess->getInfoCallback()) { __builtin_trap() /* STUB: not implemented */; }

SessionHolder::~SessionHolder() { __builtin_trap() /* STUB: not implemented */; }

bool SessionHolder::isPoolable(const HTTPSessionBase* sess) { __builtin_trap() /* STUB: not implemented */; }

bool SessionHolder::shouldAgeOut(std::chrono::milliseconds maxAge) const { __builtin_trap() /* STUB: not implemented */; }

const HTTPSessionBase& SessionHolder::getSession() const { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* SessionHolder::newTransaction(
    HTTPTransaction::Handler* handler) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::steady_clock::time_point SessionHolder::getLastUseTime() const { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::drain() { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::closeWithReset() { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::unlink() { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::link() { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onCreate(const HTTPSessionBase&) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onIngressError(const HTTPSessionBase& session,
                                   ProxygenError error) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onRead(const HTTPSessionBase& session, size_t bytesRead) { __builtin_trap() /* STUB: not implemented */; }
void SessionHolder::onRead(const HTTPSessionBase& session,
                           size_t bytesRead,
                           folly::Optional<HTTPCodec::StreamID> streamId) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onWrite(const HTTPSessionBase& session,
                            size_t bytesWritten) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onRequestBegin(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onRequestEnd(const HTTPSessionBase& session,
                                 uint32_t maxIngressQueueSize) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onActivateConnection(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onDeactivateConnection(const HTTPSessionBase& sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onDestroy(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onIngressMessage(const HTTPSessionBase& session,
                                     const HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onIngressLimitExceeded(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onIngressPaused(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onTransactionAttached(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onTransactionDetached(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onPingReplySent(int64_t latency) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onPingReplyReceived() { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onSettingsOutgoingStreamsFull(
    const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onSettingsOutgoingStreamsNotFull(
    const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onFlowControlWindowClosed(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onEgressBuffered(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onEgressBufferCleared(const HTTPSessionBase& session) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onSettings(const HTTPSessionBase& sess,
                               const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::onSettingsAck(const HTTPSessionBase& sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

void SessionHolder::handleTransactionDetached() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
