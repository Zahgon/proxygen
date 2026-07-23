/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/client/HTTPCoroSessionPool.h"
#include "proxygen/lib/http/coro/client/HTTPCoroConnector.h"
#include <chrono>
#include <folly/Random.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/utils/Time.h>

using folly::coro::co_error;
using folly::coro::co_withCancellation;

namespace {
constexpr double kJitterPct = 0.3;

using Ex = proxygen::coro::HTTPCoroSessionPool::Exception;
inline Ex maxWaitersEx() { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

HTTPCoroSessionPool::Holder::Holder(HTTPCoroSession& inSession,
                                    HTTPCoroSessionPool& pool)
    : session(inSession), pool_(pool) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::Holder::~Holder() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onTransactionAttached(
    const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onTransactionDetached(
    const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }
void HTTPCoroSessionPool::Holder::onSettingsOutgoingStreamsFull(
    const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onSettingsOutgoingStreamsNotFull(
    const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onDrainStarted(const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onDestroy(const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Holder::onDeactivateConnection(
    const HTTPCoroSession& sess) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::HTTPCoroSessionPool(
    folly::EventBase* evb,
    const std::string& server,
    uint16_t port,
    PoolParams poolParams,
    HTTPCoroConnector::ConnectionParams connParams,
    HTTPCoroConnector::SessionParams sessionParams,
    bool allowNameLookup,
    Observer* observer)
    : HTTPCoroSessionPool(evb,
                          folly::SocketAddress{server, port, allowNameLookup},
                          poolParams,
                          std::move(connParams),
                          std::move(sessionParams),
                          observer) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::HTTPCoroSessionPool(
    folly::EventBase* evb,
    folly::SocketAddress socketAddress,
    PoolParams poolParams,
    HTTPCoroConnector::ConnectionParams connParams,
    HTTPCoroConnector::SessionParams sessionParams,
    Observer* observer)
    : eventBase_(evb),
      observer_(observer),
      serverAddress_(std::move(socketAddress)),
      authority_(serverAddress_.describe()),
      poolParams_(poolParams),
      tcpConnParams_(std::move(connParams)),
      sessionParams_(std::move(sessionParams)) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::HTTPCoroSessionPool(
    folly::EventBase* evb,
    const std::string& server,
    uint16_t port,
    std::shared_ptr<HTTPCoroSessionPool> proxyPool,
    PoolParams poolParams,
    HTTPCoroConnector::ConnectionParams connParams,
    HTTPCoroConnector::SessionParams sessionParams,
    Observer* observer)
    : eventBase_(evb),
      observer_(observer),
      authority_(folly::to<std::string>(server, ":", port)),
      poolParams_(poolParams),
      proxyPool_(std::move(proxyPool)),
      tcpConnParams_(std::move(connParams)),
      sessionParams_(std::move(sessionParams)) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::HTTPCoroSessionPool(
    folly::EventBase* evb,
    const std::string& server,
    uint16_t port,
    PoolParams poolParams,
    std::shared_ptr<const HTTPCoroConnector::QuicConnectionParams> connParams,
    HTTPCoroConnector::SessionParams sessionParams,
    bool allowNameLookup,
    Observer* observer)
    : eventBase_(evb),
      observer_(observer),
      serverAddress_(server, port, allowNameLookup),
      authority_(serverAddress_.describe()),
      poolParams_(poolParams),
      quicConnParams_(std::move(connParams)),
      sessionParams_(std::move(sessionParams)) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::setSslManager() { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSessionPool::SessionList& HTTPCoroSessionPool::getSessionList(
    HTTPCoroSessionPool::Holder& holder) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::moveToFull(HTTPCoroSessionPool::Holder& holder) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Always push to the back and pop from the front (FIFO). This prevents
 * slow servers from being excessively re-used and drawing load to themselves.
 */
void HTTPCoroSessionPool::moveToAvailable(HTTPCoroSessionPool::Holder& holder) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::moveToIdle(HTTPCoroSessionPool::Holder& holder) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::addSession(HTTPCoroSessionPool::Holder& holder,
                                     Holder::State state) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::removeSession(HTTPCoroSessionPool::Holder& holder,
                                        bool checkForWaiters) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSessionPool::shouldAgeOut(
    HTTPCoroSessionPool::Holder& holder) const { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPCoroSessionPool::GetSessionResult>
HTTPCoroSessionPool::getSessionWithReservation() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPCoroSessionPool::addNewConnection() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::signalWaiters(uint32_t n) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::Waiter::cancel(Exception ex) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::cancelWaiters(Exception ex) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::drain() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::flush() { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionContextPtr HTTPCoroSessionPool::detachIdleSession() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::insertIdleSession(
    HTTPSessionContextPtr&& sess) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::notifyIdleSessionObserver() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSessionPool::hasSession() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSessionPool::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPCoroSessionPool& pool) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
