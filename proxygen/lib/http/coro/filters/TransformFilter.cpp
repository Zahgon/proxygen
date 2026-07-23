/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/TransformFilter.h"

namespace proxygen::coro {

TransformFilter::TransformFilter(HTTPSource* source,
                                 TransformFilter::HeaderTransformFn headerHook,
                                 TransformFilter::BodyTransformFn bodyHook)
    : HTTPSourceFilter(source),
      headerHook_(std::move(headerHook)),
      bodyHook_(std::move(bodyHook)) { __builtin_trap() /* STUB: not implemented */; }

using HTTPHeaderEventTask = folly::coro::Task<HTTPHeaderEvent>;
HTTPHeaderEventTask TransformFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

using HTTPBodyEventTask = folly::coro::Task<HTTPBodyEvent>;
HTTPBodyEventTask TransformFilter::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
