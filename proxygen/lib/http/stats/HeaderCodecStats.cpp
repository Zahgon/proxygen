/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/stats/HeaderCodecStats.h>

using facebook::fb303::AVG;
using facebook::fb303::SUM;
using std::string;

namespace {

std::array<const char*, 3> kCompressionTypes = {"gzip", "hpack", "qpack"};

}

namespace proxygen {

TLHeaderCodecStats::TLHeaderCodecStats(const string& prefix) { __builtin_trap() /* STUB: not implemented */; }

void TLHeaderCodecStats::recordEncode(HeaderCodec::Type type,
                                      HTTPHeaderSize& size) { __builtin_trap() /* STUB: not implemented */; }

void TLHeaderCodecStats::recordDecode(HeaderCodec::Type type,
                                      HTTPHeaderSize& size) { __builtin_trap() /* STUB: not implemented */; }

void TLHeaderCodecStats::recordDecodeError(HeaderCodec::Type type) { __builtin_trap() /* STUB: not implemented */; }

void TLHeaderCodecStats::recordDecodeTooLarge(HeaderCodec::Type type) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
