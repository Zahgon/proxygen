/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/StatsFilterUtil.h"
#include "proxygen/lib/http/coro/HTTPSourceFilter.h"
#include "proxygen/lib/http/coro/filters/VisitorFilter.h"
#include "proxygen/lib/http/stats/HttpServerStats.h"
#include <folly/stop_watch.h>

namespace {
constexpr std::chrono::milliseconds kZeroMs{0};

// shared state between the proxygen::coro request and response stat filters
struct StatsState {
  ~StatsState() { __builtin_trap() /* STUB: not implemented */; }

  std::optional<folly::stop_watch<std::chrono::milliseconds>> stopwatch;
  size_t requestBodyBytes{0};
  size_t responseBodyBytes{0};
  proxygen::HttpServerStatsIf* stats{nullptr};
  // error observed in either req or res filters.
  proxygen::ProxygenError error{proxygen::ProxygenError::kErrorNone};
};

template <class T>
bool maybeSetError(StatsState& state, const folly::Try<T>& event) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace proxygen::coro {

// Returns a pair of filters that share StatsState to enable collecting stats
std::pair<HTTPSourceFilter*, HTTPSourceFilter*> StatsFilterUtil::makeFilters(
    HttpServerStatsIf* stats) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
