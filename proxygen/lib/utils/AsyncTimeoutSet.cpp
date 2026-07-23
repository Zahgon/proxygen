/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/AsyncTimeoutSet.h>

#include <folly/ScopeGuard.h>
#include <folly/io/async/Request.h>

using std::chrono::milliseconds;

namespace proxygen {

class SimpleTimeoutClock : public AsyncTimeoutSet::TimeoutClock {
 public:
  std::chrono::milliseconds millisecondsSinceEpoch() override { __builtin_trap() /* STUB: not implemented */; }
};

AsyncTimeoutSet::TimeoutClock& getTimeoutClock() { __builtin_trap() /* STUB: not implemented */; }

AsyncTimeoutSet::Callback::~Callback() { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::Callback::setScheduled(AsyncTimeoutSet* timeoutSet,
                                             Callback* prev) { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::Callback::cancelTimeoutImpl() { __builtin_trap() /* STUB: not implemented */; }

AsyncTimeoutSet::AsyncTimeoutSet(folly::TimeoutManager* timeoutManager,
                                 milliseconds intervalMS,
                                 milliseconds atMostEveryN,
                                 TimeoutClock* timeoutClock)
    : folly::AsyncTimeout(timeoutManager),
      timeoutClock_(timeoutClock ? *timeoutClock : getTimeoutClock()),
      head_(nullptr),
      tail_(nullptr),
      interval_(intervalMS),
      atMostEveryN_(atMostEveryN) { __builtin_trap() /* STUB: not implemented */; }

AsyncTimeoutSet::AsyncTimeoutSet(folly::TimeoutManager* timeoutManager,
                                 InternalEnum internal,
                                 milliseconds intervalMS,
                                 milliseconds atMostEveryN)
    : folly::AsyncTimeout(timeoutManager, internal),
      timeoutClock_(getTimeoutClock()),
      head_(nullptr),
      tail_(nullptr),
      interval_(intervalMS),
      atMostEveryN_(atMostEveryN) { __builtin_trap() /* STUB: not implemented */; }

AsyncTimeoutSet::~AsyncTimeoutSet() { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::destroy() { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::scheduleTimeout(Callback* callback) { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::headChanged() { __builtin_trap() /* STUB: not implemented */; }

void AsyncTimeoutSet::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
