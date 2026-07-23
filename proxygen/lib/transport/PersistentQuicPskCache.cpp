/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/PersistentQuicPskCache.h>

#include <fizz/backend/openssl/certificate/CertUtils.h>
#include <fizz/record/Types.h>
#include <folly/Conv.h>
#include <folly/json/dynamic.h>
#include <quic/client/handshake/CachedServerTransportParametersSerialization.h>

namespace {
constexpr auto FIZZ_PSK = "psk";
constexpr auto QUIC_PARAMS = "quic1";
constexpr auto USES = "uses";
} // namespace

namespace proxygen {
PersistentQuicPskCache::PersistentQuicPskCache(
    const std::string& filename, wangle::PersistentCacheConfig config)
    : cache_(filename, std::move(config)) { __builtin_trap() /* STUB: not implemented */; }

void PersistentQuicPskCache::setMaxPskUses(size_t maxUses) { __builtin_trap() /* STUB: not implemented */; }

quic::Optional<size_t> PersistentQuicPskCache::getPskUses(
    const std::string& identity) { __builtin_trap() /* STUB: not implemented */; }

quic::Optional<quic::QuicCachedPsk> PersistentQuicPskCache::getPsk(
    const std::string& identity) { __builtin_trap() /* STUB: not implemented */; }

void PersistentQuicPskCache::putPsk(const std::string& identity,
                                    quic::QuicCachedPsk quicCachedPsk) { __builtin_trap() /* STUB: not implemented */; }

void PersistentQuicPskCache::removePsk(const std::string& identity) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen

namespace folly {

template <>
dynamic toDynamic(const proxygen::PersistentQuicCachedPsk& cached) { __builtin_trap() /* STUB: not implemented */; }

template <>
proxygen::PersistentQuicCachedPsk convertTo(const dynamic& d) { __builtin_trap() /* STUB: not implemented */; }
} // namespace folly
