/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/QPACKEncoder.h>

#include <proxygen/lib/http/codec/compress/HPACKDecodeBuffer.h>

using std::vector;

namespace proxygen {

QPACKEncoder::QPACKEncoder(bool huffman, uint32_t tableSize)
    : HPACKEncoderBase(huffman),
      QPACKContext(tableSize, true),
      controlBuffer_(kBufferGrowth, huffman),
      maxTableSize_(tableSize) { __builtin_trap() /* STUB: not implemented */; }

QPACKEncoder::EncodeResult QPACKEncoder::encode(
    const vector<HPACKHeader>& headers,
    uint32_t headroom,
    uint64_t streamId,
    uint32_t maxEncoderStreamBytes) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKEncoder::startEncode(folly::IOBufQueue& controlQueue,
                                   uint32_t headroom,
                                   uint32_t maxEncoderStreamBytes) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> QPACKEncoder::completeEncode(
    uint64_t streamId, uint32_t baseIndex, uint32_t requiredInsertCount) { __builtin_trap() /* STUB: not implemented */; }

size_t QPACKEncoder::encodeHeaderQ(HPACKHeaderName name,
                                   folly::StringPiece value,
                                   uint32_t baseIndex,
                                   uint32_t& requiredInsertCount) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKEncoder::shouldIndex(const HPACKHeaderName& name,
                               folly::StringPiece value) const { __builtin_trap() /* STUB: not implemented */; }

bool QPACKEncoder::dynamicReferenceAllowed() const { __builtin_trap() /* STUB: not implemented */; }

std::pair<bool, uint32_t> QPACKEncoder::maybeDuplicate(uint32_t relativeIndex) { __builtin_trap() /* STUB: not implemented */; }

std::tuple<bool, uint32_t, uint32_t> QPACKEncoder::getNameIndexQ(
    const HPACKHeaderName& headerName) { __builtin_trap() /* STUB: not implemented */; }

size_t QPACKEncoder::encodeStreamLiteralQ(const HPACKHeaderName& name,
                                          folly::StringPiece value,
                                          bool isStaticName,
                                          uint32_t nameIndex,
                                          uint32_t absoluteNameIndex,
                                          uint32_t baseIndex,
                                          uint32_t& requiredInsertCount) { __builtin_trap() /* STUB: not implemented */; }

void QPACKEncoder::trackReference(uint32_t absoluteIndex,
                                  uint32_t& requiredInsertCount) { __builtin_trap() /* STUB: not implemented */; }

void QPACKEncoder::encodeDuplicate(uint32_t index) { __builtin_trap() /* STUB: not implemented */; }

void QPACKEncoder::encodeInsertQ(const HPACKHeaderName& name,
                                 folly::StringPiece value,
                                 bool isStaticName,
                                 uint32_t nameIndex) { __builtin_trap() /* STUB: not implemented */; }

size_t QPACKEncoder::encodeLiteralQ(const HPACKHeaderName& name,
                                    folly::StringPiece value,
                                    bool isStaticName,
                                    bool postBase,
                                    uint32_t nameIndex,
                                    const HPACK::Instruction& idxInstr) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKEncoder::encodeLiteralQHelper(
    HPACKEncodeBuffer& buffer,
    const HPACKHeaderName& name,
    folly::StringPiece value,
    bool isStaticName,
    uint32_t nameIndex,
    uint8_t staticFlag,
    const HPACK::Instruction& idxInstr,
    const HPACK::Instruction& litInstr) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKEncoder::decodeDecoderStream(
    std::unique_ptr<folly::IOBuf> buf) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKEncoder::decoderStreamEnd() { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKEncoder::decodeHeaderAck(HPACKDecodeBuffer& dbuf,
                                                 uint8_t prefixLength,
                                                 bool all) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKEncoder::onInsertCountIncrement(uint32_t inserts) { __builtin_trap() /* STUB: not implemented */; }

HPACK::DecodeError QPACKEncoder::onHeaderAck(uint64_t streamId, bool all) { __builtin_trap() /* STUB: not implemented */; }

void QPACKEncoder::removeFromMinOutstanding(uint32_t valToRemove) { __builtin_trap() /* STUB: not implemented */; }

void QPACKEncoder::setMaxNumOutstandingBlocks(uint32_t value) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
