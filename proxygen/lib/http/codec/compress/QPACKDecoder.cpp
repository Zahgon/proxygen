/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/QPACKDecoder.h>

#include <proxygen/lib/http/codec/compress/HPACKEncodeBuffer.h>

using folly::io::Cursor;

namespace {
const uint32_t kGrowth = 100;
}

namespace proxygen {

// Blocking implementation - may queue
void QPACKDecoder::decodeStreaming(uint64_t streamID,
                                   std::unique_ptr<folly::IOBuf> block,
                                   uint32_t totalBytes,
                                   HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKDecoder::decodePrefix(HPACKDecodeBuffer& dbuf) { __builtin_trap() /* STUB: not implemented */; }

void QPACKDecoder::decodeStreamingImpl(uint32_t requiredInsertCount,
                                       uint32_t consumed,
                                       HPACKDecodeBuffer& dbuf,
                                       HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKDecoder::decodeHeaderQ(HPACKDecodeBuffer& dbuf,
                                     HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKDecoder::decodeEncoderStream(
    std::unique_ptr<folly::IOBuf> buf) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKDecoder::encoderStreamEnd() { __builtin_trap() /* STUB: not implemented */; }

void QPACKDecoder::decodeEncoderStreamInstruction(HPACKDecodeBuffer& dbuf) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKDecoder::decodeLiteralHeaderQ(
    HPACKDecodeBuffer& dbuf,
    bool indexing,
    bool nameIndexed,
    uint8_t prefixLength,
    bool aboveBase,
    HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKDecoder::decodeIndexedHeaderQ(
    HPACKDecodeBuffer& dbuf,
    uint32_t prefixLength,
    bool aboveBase,
    HPACK::StreamingCallback* streamingCb,
    headers_t* emitted) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKDecoder::isValid(bool isStatic, uint64_t index, bool aboveBase) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> QPACKDecoder::encodeInsertCountInc() { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> QPACKDecoder::encodeHeaderAck(
    uint64_t streamId) const { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> QPACKDecoder::encodeCancelStream(
    uint64_t streamId) { __builtin_trap() /* STUB: not implemented */; }

void QPACKDecoder::enqueueHeaderBlock(uint64_t streamID,
                                      uint32_t requiredInsertCount,
                                      uint32_t baseIndex,
                                      uint32_t consumed,
                                      std::unique_ptr<folly::IOBuf> block,
                                      size_t length,
                                      HPACK::StreamingCallback* streamingCb) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKDecoder::decodeBlock(uint32_t requiredInsertCount,
                               const PendingBlock& pending) { __builtin_trap() /* STUB: not implemented */; }

void QPACKDecoder::drainQueue() { __builtin_trap() /* STUB: not implemented */; }

void QPACKDecoder::errorQueue() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
