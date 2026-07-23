/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HQUtils.h>

namespace proxygen::hq {

const quic::StreamId kSessionStreamId = std::numeric_limits<uint64_t>::max();

// Ingress Sett.hngs Default Values
const uint64_t kDefaultIngressHeaderTableSize = 0;
const uint64_t kDefaultIngressNumPlaceHolders = 0;
const uint64_t kDefaultIngressMaxHeaderListSize = 1u << 17;
const uint64_t kDefaultIngressQpackBlockedStream = 0;

// Egress Settings Default Values
const uint64_t kDefaultEgressHeaderTableSize = 4096;
const uint64_t kDefaultEgressNumPlaceHolders = 16;
const uint64_t kDefaultEgressMaxHeaderListSize = 1u << 17;
const uint64_t kDefaultEgressQpackBlockedStream = 100;

proxygen::ErrorCode hqToHttpErrorCode(HTTP3::ErrorCode err) { __builtin_trap() /* STUB: not implemented */; }

ProxygenError toProxygenError(quic::QuicErrorCode error, bool fromPeer) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<hq::SettingId> httpToHqSettingsId(proxygen::SettingsId id) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<proxygen::SettingsId> hqToHttpSettingsId(hq::SettingId id) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::hq
