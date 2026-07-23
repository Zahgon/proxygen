/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/SyncDNSResolver.h"

#include "proxygen/lib/dns/DNSModule.h"
#include "proxygen/lib/dns/NaiveResolutionCallback.h"
#include "proxygen/lib/dns/Rfc6724.h"

#include <barrier>

namespace proxygen {
namespace {

void startEventBaseThread(std::thread& thread, folly::EventBase& evb) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

// public constructor
SyncDNSResolver::SyncDNSResolver() { __builtin_trap() /* STUB: not implemented */; }

SyncDNSResolver::SyncDNSResolver(DNSResolver::UniquePtr resolver) { __builtin_trap() /* STUB: not implemented */; }

// public destructor
SyncDNSResolver::~SyncDNSResolver() { __builtin_trap() /* STUB: not implemented */; }

// public
std::vector<folly::SocketAddress> SyncDNSResolver::resolveHostname(
    const std::string& hostname,
    std::chrono::milliseconds timeout, // 100ms
    sa_family_t family,                // = AF_UNSPEC,
    bool rfc6724sort /* = true */) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
