/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/Random.h>

#include "proxygen/lib/dns/CachingDNSResolver.h"

using folly::SocketAddress;
using std::function;
using std::max;
using std::chrono::duration;
using std::chrono::seconds;

namespace proxygen {

void CachingDNSResolver::resolveHostname(DNSResolver::ResolutionCallback* cb,
                                         const std::string& name,
                                         std::chrono::milliseconds timeout,
                                         sa_family_t family,
                                         TraceEventContext teContext) { __builtin_trap() /* STUB: not implemented */; }

// add the entry into both cache_ and staleCache_ with diff TTL
void CachingDNSResolver::insertCache(
    std::string name,
    const std::vector<Answer>& answers,
    DNSCache& cache,
    const std::function<seconds(seconds)>& pf) { __builtin_trap() /* STUB: not implemented */; }

void CachingDNSResolver::addToCache(std::string name,
                                    const std::vector<Answer>& answers) { __builtin_trap() /* STUB: not implemented */; }

void CachingDNSResolver::addToStaleCache(std::string name,
                                         const std::vector<Answer>& answers) { __builtin_trap() /* STUB: not implemented */; }

void CachingDNSResolver::searchCache(std::string name,
                                     sa_family_t family,
                                     std::vector<Answer>& answers,
                                     DNSCache& cache) { __builtin_trap() /* STUB: not implemented */; }

void CachingDNSResolver::dumpDNSCache(
    std::vector<std::pair<std::string, CacheEntry>>& results, DNSCache& cache) { __builtin_trap() /* STUB: not implemented */; }

bool CachingDNSResolver::searchDNSCache(std::string name,
                                        CacheEntry& out,
                                        DNSCache& cache) { __builtin_trap() /* STUB: not implemented */; }

void CachingDNSResolver::flushDNSCache() { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
