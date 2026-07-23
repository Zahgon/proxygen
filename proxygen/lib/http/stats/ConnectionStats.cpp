/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/stats/ConnectionStats.h"

using namespace facebook::fb303;

namespace proxygen {

MinimalConnectionStats::MinimalConnectionStats(const std::string& prefix,
                                               uint8_t verbosity) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordConnectionOpen() { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordTcpConnectionOpen() { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordConnectionClose() { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordRequest() { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordResponse(
    folly::Optional<uint16_t> responseCode, bool hasRetryAfterHeader) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::recordDuration(size_t duration) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::addEgressBytes(size_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::addIngressBytes(size_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::addEgressBodyBytes(size_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void MinimalConnectionStats::addIngressBodyBytes(size_t bytes) { __builtin_trap() /* STUB: not implemented */; }

TLConnectionStats::TLConnectionStats(const std::string& prefix,
                                     uint8_t verbosity)
    : MinimalConnectionStats(prefix, verbosity) { __builtin_trap() /* STUB: not implemented */; }

void TLConnectionStats::recordResponse(folly::Optional<uint16_t> responseCode,
                                       bool hasRetryAfterHeader) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
