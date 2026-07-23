/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPBodyEventQueue.h"

#include <folly/Conv.h>

using folly::coro::co_error;
using folly::coro::co_nothrow;
using folly::coro::co_safe_point;

namespace proxygen::coro {

folly::coro::Task<HTTPHeaderEvent> HTTPBodyEventQueue::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEventQueue::ReadBodyResult>
HTTPBodyEventQueue::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void HTTPBodyEventQueue::setExpectedEgressContentLength(
    const std::string& contentLen, bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPBodyEventQueue::clear(const HTTPError& err) { __builtin_trap() /* STUB: not implemented */; }

HTTPBodyEvent HTTPBodyEventQueue::dequeueBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<size_t> HTTPBodyEventQueue::waitAvailableBuffer() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPBodyEventQueue::processBodyEvent(HTTPBodyEvent&& bodyEvent) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
