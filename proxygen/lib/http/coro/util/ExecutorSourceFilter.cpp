/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/util/ExecutorSourceFilter.h"

using folly::coro::co_nothrow;

namespace proxygen::coro {

folly::coro::Task<HTTPHeaderEvent> ExecutorSourceFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> ExecutorSourceFilter::readBodyEvent(
    uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void ExecutorSourceFilter::stopReading(
    folly::Optional<const HTTPErrorCode> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
