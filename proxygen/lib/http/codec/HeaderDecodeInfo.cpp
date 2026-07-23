/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HeaderDecodeInfo.h>

#include <folly/Conv.h>
#include <proxygen/lib/http/codec/CodecUtil.h>

using std::string;

namespace proxygen {

bool HeaderDecodeInfo::onHeader(const HPACKHeaderName& name,
                                const folly::fbstring& value) { __builtin_trap() /* STUB: not implemented */; }

void HeaderDecodeInfo::onHeadersComplete(HTTPHeaderSize decodedSize) { __builtin_trap() /* STUB: not implemented */; }

bool HeaderDecodeInfo::hasStatus() const { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
