/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKDecoder.h>

#include <proxygen/lib/http/codec/compress/HeaderCodec.h>

using folly::io::Cursor;

namespace proxygen {

void HPACKDecoder::decodeStreaming(Cursor& cursor,
                                   uint32_t totalBytes,
                                   HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKDecoder::decodeLiteralHeader(
    HPACKDecodeBuffer& dbuf,
    HPACK::StreamingCallback* streamingCb,
    headers_t* emitted) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKDecoder::decodeIndexedHeader(
    HPACKDecodeBuffer& dbuf,
    HPACK::StreamingCallback* streamingCb,
    headers_t* emitted) { __builtin_trap() /* STUB: not implemented */; }

bool HPACKDecoder::isValid(uint32_t index) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKDecoder::decodeHeader(HPACKDecodeBuffer& dbuf,
                                    HPACK::StreamingCallback* streamingCb,
                                    headers_t* emitted) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
