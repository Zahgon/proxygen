/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "DeviousBaton.h"

#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

using namespace proxygen;

namespace {
std::unique_ptr<folly::IOBuf> makeBatonMessage(uint64_t padLen, uint8_t baton) { __builtin_trap() /* STUB: not implemented */; }

constexpr uint64_t kStreamPadLen = 2000;
constexpr uint64_t kDatagramPadLen = 1000;
constexpr uint64_t kMaxParallelBatons = 10;
} // namespace

namespace devious {

folly::Expected<folly::Unit, uint16_t> DeviousBaton::onRequest(
    const HTTPMessage& request) { __builtin_trap() /* STUB: not implemented */; }

void DeviousBaton::start() { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage DeviousBaton::makeRequest(uint64_t version,
                                      uint64_t count,
                                      std::vector<uint8_t> batons) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, BatonSessionError>
DeviousBaton::onBatonMessageData(BatonMessageState& state,
                                 std::unique_ptr<folly::IOBuf> data,
                                 bool fin) { __builtin_trap() /* STUB: not implemented */; }

void DeviousBaton::onStreamData(uint64_t streamId,
                                BatonMessageState& state,
                                std::unique_ptr<folly::IOBuf> data,
                                bool fin) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<DeviousBaton::WhoFinished, BatonSessionError>
DeviousBaton::onBatonMessage(uint64_t inStreamId,
                             MessageSource arrivedOn,
                             uint8_t baton) { __builtin_trap() /* STUB: not implemented */; }

void DeviousBaton::onBatonFinished(WhoFinished who, bool reset) { __builtin_trap() /* STUB: not implemented */; }

} // namespace devious
