/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>

#include "proxygen/lib/dns/DNSModule.h"
#include "proxygen/lib/dns/DNSResolver.h"
#include "proxygen/lib/dns/Rfc6724.h"
#include "proxygen/lib/http/coro/client/CoroDNSResolver.h"
#include <folly/coro/Baton.h>
#include <folly/io/async/EventBaseLocal.h>

using folly::coro::co_error;
using folly::coro::co_nothrow;

namespace {
using namespace proxygen;

using StatsCollector = DNSResolver::StatsCollector;
static folly::EventBaseLocal<DNSResolver::UniquePtr> resolver_;
static folly::EventBaseLocal<std::unique_ptr<StatsCollector>> stats_;

bool hasDNSResolverInstance(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

bool hasStatsCollector(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

StatsCollector* getStatsCollector(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

DNSResolver::UniquePtr* getDNSResolverInstance(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

BatonResolutionCallback::BatonResolutionCallback(folly::coro::Baton& baton)
    : baton_(baton) { __builtin_trap() /* STUB: not implemented */; }

void BatonResolutionCallback::resolutionSuccess(
    std::vector<DNSResolver::Answer> ans) noexcept { __builtin_trap() /* STUB: not implemented */; }

void BatonResolutionCallback::resolutionError(
    const folly::exception_wrapper& exp) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::vector<folly::SocketAddress> BatonResolutionCallback::extractAddresses()
    const { __builtin_trap() /* STUB: not implemented */; }

void CoroDNSResolver::emplaceStatsCollector(
    folly::EventBase* evb, std::unique_ptr<StatsCollector> statsCollector) { __builtin_trap() /* STUB: not implemented */; }

void CoroDNSResolver::resetDNSResolverInstance(folly::EventBase* evb,
                                               DNSResolver::UniquePtr ptr) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::vector<folly::SocketAddress>>
CoroDNSResolver::resolveHostAll(folly::EventBase* evb,
                                std::string hostname,
                                std::chrono::milliseconds timeout,
                                DNSResolver* resolver) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroDNSResolver::Result> CoroDNSResolver::resolveHost(
    folly::EventBase* evb,
    std::string hostname,
    std::chrono::milliseconds timeout,
    DNSResolver* resolver) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
