/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/Logger.h"
#include <proxygen/lib/http/HTTPPriorityFunctions.h>

namespace proxygen::coro {

std::ostream& operator<<(std::ostream& os, const Logger::Filter& filter) { __builtin_trap() /* STUB: not implemented */; }
// clang-format off
void Logger::Filter::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

void Logger::logWithVlog(int level) const { __builtin_trap() /* STUB: not implemented */; }
// clang-format on

folly::coro::Task<HTTPHeaderEvent> Logger::Filter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> Logger::Filter::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void Logger::Filter::stopReading(
    folly::Optional<const HTTPErrorCode> err) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
/**
 * fbcode Rev
 * tw task
 * window updates sent
 * window updates received
 * header queue time (requires byte events)
 * body queue time (requires byte events)
 */
