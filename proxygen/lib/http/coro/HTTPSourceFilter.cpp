/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPSourceFilter.h"

namespace proxygen::coro {

HTTPSourceFilter::~HTTPSourceFilter() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPHeaderEvent> HTTPSourceFilter::readHeaderEventImpl(
    bool deleteOnDone) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> HTTPSourceFilter::readBodyEventImpl(
    uint32_t max, bool deleteOnDone) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSourceFilter::stopReading(
    folly::Optional<const HTTPErrorCode> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
