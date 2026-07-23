/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/SynchronizedLruQuicPskCache.h>

namespace proxygen {

SynchronizedLruQuicPskCache::SynchronizedLruQuicPskCache(uint64_t mapMax)
    : cache_(EvictingPskMap(mapMax)) { __builtin_trap() /* STUB: not implemented */; }

quic::Optional<quic::QuicCachedPsk> SynchronizedLruQuicPskCache::getPsk(
    const std::string& identity) { __builtin_trap() /* STUB: not implemented */; }

void SynchronizedLruQuicPskCache::putPsk(const std::string& identity,
                                         quic::QuicCachedPsk psk) { __builtin_trap() /* STUB: not implemented */; }

void SynchronizedLruQuicPskCache::removePsk(const std::string& identity) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
