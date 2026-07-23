/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/util/DetachableExecutor.h"

#include <folly/logging/xlog.h>

namespace proxygen::coro::detail {

void DetachableExecutor::add(folly::Func fn) { __builtin_trap() /* STUB: not implemented */; }

void DetachableExecutor::detachEvb() { __builtin_trap() /* STUB: not implemented */; }

void DetachableExecutor::attachEvb(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro::detail
