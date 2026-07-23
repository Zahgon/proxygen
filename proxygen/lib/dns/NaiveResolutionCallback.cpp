/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/NaiveResolutionCallback.h"

namespace proxygen {

using DNSAnswer = DNSResolver::Answer;
using DNSAnswers = std::vector<DNSAnswer>;

namespace {
static bool isDNSAnswer(const DNSAnswer& a) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

// public
void NaiveResolutionCallback::resolutionSuccess(DNSAnswers answers) noexcept { __builtin_trap() /* STUB: not implemented */; }

// public
void NaiveResolutionCallback::resolutionError(
    const folly::exception_wrapper& exp) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
