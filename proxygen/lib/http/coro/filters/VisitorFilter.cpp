/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/VisitorFilter.h"

namespace proxygen::coro {

VisitorFilter::VisitorFilter(HTTPSource* source,
                             VisitorFilter::HeaderHookFn headerHook,
                             VisitorFilter::BodyHookFn bodyHook)
    : HTTPSourceFilter(source),
      headerHook_(std::move(headerHook)),
      bodyHook_(std::move(bodyHook)) { __builtin_trap() /* STUB: not implemented */; }

using HTTPHeaderEventTask = folly::coro::Task<HTTPHeaderEvent>;
HTTPHeaderEventTask VisitorFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

using HTTPBodyEventTask = folly::coro::Task<HTTPBodyEvent>;
HTTPBodyEventTask VisitorFilter::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
