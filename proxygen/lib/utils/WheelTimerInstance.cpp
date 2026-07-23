/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/WheelTimerInstance.h>

#include <folly/Singleton.h>
#include <folly/io/async/EventBase.h>
#include <folly/io/async/EventBaseManager.h>

namespace proxygen {

WheelTimerInstance::WheelTimerInstance() = default;

WheelTimerInstance::WheelTimerInstance(folly::HHWheelTimer* timer)
    : wheelTimerPtr_(timer) { __builtin_trap() /* STUB: not implemented */; }

WheelTimerInstance::WheelTimerInstance(
    std::chrono::milliseconds defaultTimeoutMS, folly::EventBase* eventBase)
    : defaultTimeoutMS_(defaultTimeoutMS) { __builtin_trap() /* STUB: not implemented */; }

WheelTimerInstance::WheelTimerInstance(const WheelTimerInstance& timerInstance)

    = default;

WheelTimerInstance::WheelTimerInstance(
    WheelTimerInstance&& timerInstance) noexcept
    : wheelTimerPtr_(std::move(timerInstance.wheelTimerPtr_)),
      defaultTimeoutMS_(std::move(timerInstance.defaultTimeoutMS_)) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds WheelTimerInstance::getDefaultTimeout() const { __builtin_trap() /* STUB: not implemented */; }

void WheelTimerInstance::setDefaultTimeout(std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void WheelTimerInstance::scheduleTimeout(
    folly::HHWheelTimer::Callback* callback,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void WheelTimerInstance::scheduleTimeout(
    folly::HHWheelTimer::Callback* callback) { __builtin_trap() /* STUB: not implemented */; }

WheelTimerInstance& WheelTimerInstance::operator=(const WheelTimerInstance& t) =
    default;

WheelTimerInstance& WheelTimerInstance::operator=(
    const WheelTimerInstance&& timer) { __builtin_trap() /* STUB: not implemented */; }

WheelTimerInstance::operator bool() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
