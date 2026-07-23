/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/H3EarlyDataHandler.h>

#include <folly/io/Cursor.h>
#include <folly/io/IOBuf.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/http/codec/HQUtils.h>
#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

namespace proxygen {

namespace {

// Use a reasonable growth size to avoid a malloc per varint.
constexpr size_t kVarintBufGrowth = 128;

void writeVarint(folly::IOBufQueue& buf, uint64_t val) { __builtin_trap() /* STUB: not implemented */; }

auto readVarint(folly::io::Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

// Returns true if the setting is a limit where cached <= current is required.
// Returns false for boolean/enable settings where cached enabled requires
// current enabled.
bool isLimitSetting(hq::SettingId id) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

void H3EarlyDataHandler::setCurrentSettings(HTTPSettings settings) { __builtin_trap() /* STUB: not implemented */; }

void H3EarlyDataHandler::setCurrentSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

quic::BufPtr H3EarlyDataHandler::get() { __builtin_trap() /* STUB: not implemented */; }

bool H3EarlyDataHandler::validate(const quic::Optional<std::string>& /*alpn*/,
                                  const quic::BufPtr& appParams) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
