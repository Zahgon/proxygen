/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/ZstdStreamDecompressor.h>

#include <folly/io/Cursor.h>
#include <folly/io/IOBuf.h>

namespace proxygen {

void ZstdStreamDecompressor::freeDCtx(ZSTD_DCtx* dctx) { __builtin_trap() /* STUB: not implemented */; }

ZstdStreamDecompressor::ZstdStreamDecompressor(
    bool reuseOutBuf, std::optional<uint64_t> maxDecompressionRatio)
    : status_(ZstdStatusType::NONE),
      dctx_(ZSTD_createDCtx()),
      cachedIOBuf_(nullptr),
      reuseOutBuf_(reuseOutBuf),
      maxDecompressionRatio_(maxDecompressionRatio) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> ZstdStreamDecompressor::decompress(
    const folly::IOBuf* in) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
