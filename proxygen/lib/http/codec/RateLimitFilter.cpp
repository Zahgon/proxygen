/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/ControlMessageRateLimitFilter.h>
#include <proxygen/lib/http/codec/DirectErrorsRateLimitFilter.h>
#include <proxygen/lib/http/codec/HeadersRateLimitFilter.h>
#include <proxygen/lib/http/codec/RateLimitFilter.h>
#include <proxygen/lib/http/codec/ResetsRateLimitFilter.h>

namespace proxygen {

std::string_view RateLimiter::toStr(Type type) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<RateLimiter> RateLimiter::createRateLimiter(
    Type type, folly::HHWheelTimer* timer, HTTPSessionStats* httpSessionStats) { __builtin_trap() /* STUB: not implemented */; }

bool RateLimiter::incrementNumEventsInCurrentInterval() { __builtin_trap() /* STUB: not implemented */; }

void RateLimiter::setSessionStats(HTTPSessionStats* httpSessionStats) { __builtin_trap() /* STUB: not implemented */; }

void RateLimiter::setParams(uint32_t maxEventsInInterval,
                            std::chrono::milliseconds timeoutDuration) { __builtin_trap() /* STUB: not implemented */; }

void RateLimiter::callbackCanceled() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RateLimiter::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
