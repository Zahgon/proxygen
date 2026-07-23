/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/server/handlers/ExpectContinueWrapperHandler.h"
#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include <proxygen/lib/http/HTTPCommonHeaders.h>

#include <folly/logging/xlog.h>
#include <string_view>

namespace proxygen::coro {

constexpr folly::StringPiece k100ContinueExpectation = "100-continue";
constexpr std::string_view kContinueMessage = "Continue";
constexpr std::string_view kExpectationFailedMessage = "Expectation Failed";
constexpr uint16_t kContinueStatusCode = 100;
constexpr uint16_t kExpectationFailedStatusCode = 417;

folly::coro::Task<HTTPHeaderEvent>
ExpectContinueWrapperResponse::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> ExpectContinueWrapperResponse::readBodyEvent(
    uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void ExpectContinueWrapperResponse::stopReading(
    folly::Optional<const HTTPErrorCode>) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void>
ExpectContinueWrapperResponse::ensureNextHandlerInvoked() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSourceHolder> ExpectContinueWrapperHandler::handleRequest(
    folly::EventBase* evb,
    HTTPSessionContextPtr ctx,
    HTTPSourceHolder requestSource) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
