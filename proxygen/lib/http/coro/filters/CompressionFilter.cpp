/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/CompressionFilter.h"

namespace {
using folly::coro::co_error;
}

#define CompressionFailedError \
  HTTPError(HTTPErrorCode::INTERNAL_ERROR, "CompressionFilter failed")

namespace proxygen::coro {
folly::coro::Task<HTTPHeaderEvent> CompressionFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> CompressionFilter::readBodyEvent(
    uint32_t max) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::coro
