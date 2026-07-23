/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/ssl/FizzHandshakeErrorType.h>

#include <fizz/record/Alerts.h>
#include <fizz/util/Exceptions.h>
#include <wangle/acceptor/FizzAcceptorHandshakeHelper.h>

#include <array>

namespace {

bool isReceivedCertAlert(std::string_view msg) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

FizzHandshakeErrorType fromException(const folly::exception_wrapper& ex) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
