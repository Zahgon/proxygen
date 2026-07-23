/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/ZlibStreamCompressor.h>

#include <folly/io/Cursor.h>

using folly::IOBuf;

// IOBuf uses 24 bytes of data for bookeeping purposes, so requesting for 4073
// bytes of data will be rounded up to an allocation of 1 page.
FOLLY_GFLAGS_DEFINE_int64(
    zlib_compressor_buffer_growth,
    2024,
    "The buffer growth size to use during IOBuf zlib deflation");

namespace proxygen {

namespace {

std::unique_ptr<IOBuf> addOutputBuffer(z_stream* stream, uint32_t length) { __builtin_trap() /* STUB: not implemented */; }

int deflateHelper(z_stream* stream, IOBuf* out, int flush) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

void ZlibStreamCompressor::init() { __builtin_trap() /* STUB: not implemented */; }

ZlibStreamCompressor::ZlibStreamCompressor(CompressionType type, int level)
    : type_(type), level_(level) { __builtin_trap() /* STUB: not implemented */; }

ZlibStreamCompressor::~ZlibStreamCompressor() { __builtin_trap() /* STUB: not implemented */; }

// Compress an IOBuf chain. Compress can be called multiple times and the
// Zlib stream will be synced after each call. trailer must be set to
// true on the final compression call.
std::unique_ptr<IOBuf> ZlibStreamCompressor::compress(const IOBuf* in,
                                                      bool trailer) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
