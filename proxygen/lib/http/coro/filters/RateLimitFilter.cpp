/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/coro/filters/RateLimitFilter.h>

#include <folly/coro/Sleep.h>

using namespace std::literals::chrono_literals;
using folly::coro::co_error;

namespace proxygen::coro {

namespace {
constexpr uint32_t kApproximateMTU = 1400;
constexpr auto kRateLimitMaxDelay = 10s;
constexpr uint32_t kDefaultChunkSize = 4096;
} // namespace

RateLimitFilter::RateLimitFilter(HTTPSource* source,
                                 std::chrono::seconds maxDelay,
                                 uint32_t chunkBytes)
    : HTTPSourceFilter(source),
      maxDelay_(maxDelay),
      chunkBytes_(std::max(kApproximateMTU, chunkBytes)) { __builtin_trap() /* STUB: not implemented */; }

RateLimitFilter::RateLimitFilter(HTTPSource* source)
    : RateLimitFilter(source, kRateLimitMaxDelay, kDefaultChunkSize) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> RateLimitFilter::readAndUpdateBytesCount(
    uint32_t maxRead) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> RateLimitFilter::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void RateLimitFilter::setLimit(uint64_t bitsPerSecond) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::coro
