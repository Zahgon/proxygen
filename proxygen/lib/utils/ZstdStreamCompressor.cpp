/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/ZstdStreamCompressor.h>

#include <folly/compression/Compression.h>

namespace proxygen {

ZstdStreamCompressor::ZstdStreamCompressor(int compressionLevel,
                                           bool independentChunks)
    : codec_(nullptr),
      compressionLevel_(compressionLevel),
      independent_(independentChunks) { __builtin_trap() /* STUB: not implemented */; }

folly::compression::StreamCodec& ZstdStreamCompressor::getCodec() { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> ZstdStreamCompressor::compress(
    const folly::IOBuf* in, bool last) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
