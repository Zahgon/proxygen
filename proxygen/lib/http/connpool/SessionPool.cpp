/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/connpool/SessionPool.h>

#include <proxygen/lib/http/connpool/ServerIdleSessionController.h>
#include <proxygen/lib/http/connpool/ThreadIdleSessionController.h>

#include <folly/io/async/EventBaseManager.h>

namespace proxygen {

SessionPool::SessionPool(
    SessionHolder::Stats* stats,
    uint32_t maxConns,
    std::chrono::milliseconds timeout,
    std::chrono::milliseconds maxAge,
    ThreadIdleSessionController* threadIdleSessionController,
    ServerIdleSessionController* serverIdleSessionController)
    : stats_(stats),
      maxConns_(maxConns),
      timeout_(timeout),
      maxAge_(maxAge),
      threadIdleSessionController_(threadIdleSessionController),
      serverIdleSessionController_(serverIdleSessionController),
      // Here we rely on workers setting evb in EventBaseManager.
      evb_(folly::EventBaseManager::get()->getEventBase()) { __builtin_trap() /* STUB: not implemented */; }

SessionPool::~SessionPool() { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::setMaxIdleSessions(uint32_t num) { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getMaxIdleSessions() const { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::setTimeout(std::chrono::milliseconds duration) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds SessionPool::getTimeout() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getNumIdleSessions() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getNumActiveSessions() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getNumActiveNonFullSessions() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getNumFullSessions() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t SessionPool::getNumSessions() const { __builtin_trap() /* STUB: not implemented */; }

bool SessionPool::empty() const { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::putSession(HTTPSessionBase* session) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* SessionPool::getTransaction(
    HTTPTransaction::Handler* upstreamHandler) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::purgeExcessIdleSessions() { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionBase* FOLLY_NULLABLE SessionPool::removeOldestIdleSession() {
  if (!idleSessionList_.empty()) {
    SessionHolder* holder = &idleSessionList_.front();
    CHECK_NOTNULL(holder);
    return holder->release();
  }
  return nullptr;
}

void SessionPool::drainAllSessions() { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::closeWithReset() { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::drainSessionList(SessionList& list) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::closeSessionListWithReset(SessionList& list) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* SessionPool::attemptOpenTransaction(
    HTTPTransaction::Handler* upstreamHandler, SessionList& list) { __builtin_trap() /* STUB: not implemented */; }

// SessionHolder::Callback methods

void SessionPool::detachIdle(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::detachPartiallyFilled(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::detachFilled(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Always push to the back and pop from the front (FIFO). This prevents
 * slow servers from being excessively re-used and drawing load to themselves.
 */
void SessionPool::attachIdle(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::attachPartiallyFilled(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::attachFilled(SessionHolder* sess) { __builtin_trap() /* STUB: not implemented */; }

void SessionPool::addDrainingSession(HTTPSessionBase* /*session*/) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const SessionPool& pool) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
