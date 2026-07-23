/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/RequestContextFilterFactory.h"
#include "folly/io/async/Request.h"

namespace proxygen::coro {

namespace {
class RequestContextFilter : public HTTPSourceFilter {
 public:
  explicit RequestContextFilter(
      std::shared_ptr<folly::RequestContext> context) noexcept
      : context_{std::move(context)} { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPHeaderEvent> readHeaderEvent() override { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPBodyEvent> readBodyEvent(uint32_t max) override { __builtin_trap() /* STUB: not implemented */; }

 private:
  const std::shared_ptr<folly::RequestContext> context_;
};

} // namespace

std::pair<HTTPSourceFilter*, HTTPSourceFilter*>
RequestContextFilterFactory::makeFilters() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
