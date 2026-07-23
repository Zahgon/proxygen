/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/util/CancellableBaton.h"

namespace proxygen::coro::detail {

struct CancellableBaton::AwaiterCtx {
  TimedBaton::Status status{TimedBaton::Status::notReady};
  folly::HHWheelTimer::Callback& timer;
};

void CancellableBaton::signal(TimedBaton::Status status) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CancellableBaton::reset() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<TimedBaton::Status> CancellableBaton::timedWait(
    folly::EventBase* evb, std::chrono::milliseconds timeout) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::HHWheelTimer::Callback* CancellableBaton::getTimerCb() noexcept { __builtin_trap() /* STUB: not implemented */; }

void DetachableCancellableBaton::detach() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro::detail
