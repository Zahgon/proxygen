/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/ZlibStreamDecompressor.h>

#include <folly/io/Cursor.h>
#include <limits>

using folly::IOBuf;

namespace proxygen {

void ZlibStreamDecompressor::init(CompressionType type) { __builtin_trap() /* STUB: not implemented */; }

ZlibStreamDecompressor::ZlibStreamDecompressor(
    CompressionType type,
    uint64_t zlib_decompressor_buffer_growth,
    uint64_t zlib_decompressor_buffer_minsize,
    std::optional<uint64_t> maxDecompressionRatio)
    : type_(CompressionType::NONE),
      decompressor_buffer_growth_(zlib_decompressor_buffer_growth),
      decompressor_buffer_minsize_(zlib_decompressor_buffer_minsize),
      status_(Z_OK),
      maxDecompressionRatio_(maxDecompressionRatio) { __builtin_trap() /* STUB: not implemented */; }

ZlibStreamDecompressor::~ZlibStreamDecompressor() { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<IOBuf> ZlibStreamDecompressor::decompress(const IOBuf* in) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
