/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/client/HTTPClientConnectionCache.h"
#include "proxygen/lib/http/coro/client/CoroDNSResolver.h"
#include "proxygen/lib/http/coro/client/HTTPClient.h"
#include <folly/logging/xlog.h>

using ConnectionParams = proxygen::coro::HTTPCoroConnector::ConnectionParams;
using SessionParams = proxygen::coro::HTTPCoroConnector::SessionParams;

namespace {

constexpr uint32_t kMaxConnections = 100;
constexpr std::chrono::seconds kConnectTimeout(3);
constexpr uint32_t kConnectAttempts = 1;
constexpr std::chrono::seconds kMaxAge(0);
constexpr size_t kMaxPoolsToTraverseDuringReap = 5;
constexpr bool kEnableSslSessionCaching = true;

std::string makePoolKey(folly::StringPiece address,
                        uint16_t port,
                        bool isSecure,
                        const ConnectionParams *connParams) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

HTTPClientConnectionCache::~HTTPClientConnectionCache() { __builtin_trap() /* STUB: not implemented */; }

void HTTPClientConnectionCache::drain() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSessionFactory::GetSessionResult>
HTTPClientConnectionCache::getSessionWithReservation(
    std::string urlStr,
    std::chrono::milliseconds connectTimeout,
    const HTTPCoroConnector::ConnectionParams *connParams) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSessionFactory::GetSessionResult>
HTTPClientConnectionCache::getSessionWithReservation(
    std::string host,
    uint16_t port,
    bool isSecure,
    std::chrono::milliseconds connectTimeout,
    folly::Optional<std::string> serverAddress) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSessionFactory::GetSessionResult>
HTTPClientConnectionCache::getSessionWithReservation(
    std::string host,
    uint16_t port,
    bool isSecure,
    std::chrono::milliseconds connectTimeout,
    const HTTPCoroConnector::ConnectionParams *connParams,
    folly::Optional<std::string> serverAddress) { __builtin_trap() /* STUB: not implemented */; }

void HTTPClientConnectionCache::reapEmptyPools(size_t maxPoolsToTraverse) { __builtin_trap() /* STUB: not implemented */; }

proxygen::coro::HTTPCoroSessionPool &HTTPClientConnectionCache::getPool(
    folly::StringPiece host,
    folly::StringPiece address,
    uint16_t port,
    bool isSecure,
    const HTTPCoroConnector::ConnectionParams *maybeConnParams) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPClientConnectionCache::poolExists(folly::StringPiece address,
                                           uint16_t port,
                                           bool isSecure,
                                           const ConnectionParams *connParams) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
