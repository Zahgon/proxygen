/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/AsyncDNSStatsCollector.h"

#include <folly/Conv.h>

#include <memory>

using facebook::fb303::AVG;
using facebook::fb303::COUNT;
using facebook::fb303::PERCENT;
using facebook::fb303::RATE;
using facebook::fb303::SUM;

namespace {

std::vector<std::string> rcodeNames({
    "NOERROR",
    "NODATA",
    "FORMERR",
    "SERVFAIL",
    "NXDOMAIN",
    "NOTIMP",
    "REFUSED",
});

}

namespace proxygen {

AsyncDNSStatsCollector::AsyncDNSStatsCollector(const std::string& prefix)
    : reqs_(prefix + "req", RATE, SUM),
      success_(prefix + "success", RATE, SUM, PERCENT),
      error_(prefix + "error", RATE, SUM, PERCENT),
      timeouts_(prefix + "timeouts", RATE, SUM, PERCENT),
      nodata_(prefix + "nodata", RATE, SUM, PERCENT),
      answersA_(prefix + "answers.A", SUM, COUNT),
      answersAAAA_(prefix + "answers.AAAA", SUM, COUNT),
      answersCNAME_(prefix + "answers.CNAME", SUM, COUNT),
      latency_(prefix + "latency", 10, 0, 500, AVG, 50, 95, 99),
      ttl_(prefix + "ttl", 900, 0, 21600, AVG, 50, 95, 99),
      status_(static_cast<size_t>(DNSResolver::UNKNOWN) + 1),
      rcodes_(16),
      cacheHits_(prefix + "cache_hit", RATE, SUM),
      cacheMisses_(prefix + "cache_miss", RATE, SUM),
      cachePartialMisses_(prefix + "cache_partial_miss", RATE, SUM),
      staleCacheHits_(prefix + "stale_cache_hit", RATE, SUM) { __builtin_trap() /* STUB: not implemented */; }

void AsyncDNSStatsCollector::recordSuccess(
    const std::vector<DNSResolver::Answer>& answers,
    std::chrono::milliseconds latency) noexcept { __builtin_trap() /* STUB: not implemented */; }

void AsyncDNSStatsCollector::recordError(
    const folly::exception_wrapper& ew,
    std::chrono::milliseconds latency) noexcept { __builtin_trap() /* STUB: not implemented */; }

void AsyncDNSStatsCollector::recordQueryResult(uint8_t rcode) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
