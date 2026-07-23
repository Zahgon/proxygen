/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/FutureDNSResolver.h"

namespace proxygen {
namespace {
class FutureDNSResolutionCallback : public DNSResolver::ResolutionCallback {
 public:
  explicit FutureDNSResolutionCallback(
      folly::Promise<std::vector<DNSResolver::Answer>> promise)
      : promise_{std::move(promise)} { __builtin_trap() /* STUB: not implemented */; }

  void resolutionError(const folly::exception_wrapper& ew) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void resolutionSuccess(
      std::vector<DNSResolver::Answer> answers) noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  folly::Promise<std::vector<DNSResolver::Answer>> promise_;
};
} // namespace

FutureDNSResolver::FutureDNSResolver(folly::EventBase* evb,
                                     DNSResolver::UniquePtr resolver)
    : evb_{evb}, resolver_{std::move(resolver)} { __builtin_trap() /* STUB: not implemented */; }

FutureDNSResolver::~FutureDNSResolver() = default;

folly::Future<std::vector<DNSResolver::Answer>>
FutureDNSResolver::resolveAddress(const folly::SocketAddress& address,
                                  std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::Future<std::vector<DNSResolver::Answer>>
FutureDNSResolver::resolveHostname(const std::string& name,
                                   std::chrono::milliseconds timeout,
                                   sa_family_t family,
                                   TraceEventContext teCtx) { __builtin_trap() /* STUB: not implemented */; }

folly::Future<std::vector<DNSResolver::Answer>>
FutureDNSResolver::resolveMailExchange(const std::string& domain,
                                       std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

DNSResolver::StatsCollector* FutureDNSResolver::getStatsCollector() const { __builtin_trap() /* STUB: not implemented */; }
void FutureDNSResolver::setStatsCollector(
    DNSResolver::StatsCollector* collector) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
