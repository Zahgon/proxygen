/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPFilterFactoryHandler.h"
#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include "proxygen/lib/http/coro/HTTPSourceFilterChain.h"
#include "proxygen/lib/http/coro/filters/FilterFactory.h"

namespace proxygen::coro {

folly::coro::Task<HTTPSourceHolder> HTTPFilterFactoryHandler::handleRequest(
    folly::EventBase* evb,
    HTTPSessionContextPtr ctx,
    HTTPSourceHolder requestSource) { __builtin_trap() /* STUB: not implemented */; }

HTTPFilterFactoryHandler&& HTTPFilterFactoryHandler::addFilterFactory(
    std::shared_ptr<FilterFactory>&& ff) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
