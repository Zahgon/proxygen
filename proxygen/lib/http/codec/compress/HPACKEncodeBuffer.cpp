/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKEncodeBuffer.h>

#include <memory>
#include <proxygen/lib/http/codec/compress/HPACKConstants.h>
#include <proxygen/lib/utils/Logging.h>

using folly::IOBuf;
using std::string;
using std::unique_ptr;

namespace proxygen {

HPACKEncodeBuffer::HPACKEncodeBuffer(uint32_t growthSize, bool huffmanEnabled)
    : buf_(&bufQueue_, growthSize),
      growthSize_(growthSize),
      huffMin_(huffmanEnabled ? 0 : std::numeric_limits<uint32_t>::max()),
      huffMax_(huffmanEnabled ? std::numeric_limits<uint32_t>::max() : 0) { __builtin_trap() /* STUB: not implemented */; }

HPACKEncodeBuffer::HPACKEncodeBuffer(uint32_t growthSize)
    : buf_(&bufQueue_, growthSize), growthSize_(growthSize), huffMax_(0) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncodeBuffer::addHeadroom(uint32_t headroom) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncodeBuffer::append(uint8_t byte) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeInteger(uint64_t value) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeInteger(
    uint64_t value, const HPACK::Instruction& instruction) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeInteger(uint64_t value,
                                          uint8_t instruction,
                                          uint8_t nbit) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeHuffman(folly::StringPiece literal) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Huffman encode the literal and serialize, with an optional leading
 * instruction.  The instruction can be at most 8 - 1 - nbit bits long.  nbit
 * bits of the first byte will contain the prefix of the encoded literal's
 * length.  For HPACK instruction/nbit should always be 0/7.
 *
 * The encoded output looks like this
 *
 * | instruction | 1 | Length... | Huffman Coded Literal |
 */
uint32_t HPACKEncodeBuffer::encodeHuffman(uint8_t instruction,
                                          uint8_t nbit,
                                          folly::StringPiece literal) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeLiteral(folly::StringPiece literal) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKEncodeBuffer::encodeLiteral(uint8_t instruction,
                                          uint8_t nbit,
                                          folly::StringPiece literal) { __builtin_trap() /* STUB: not implemented */; }

string HPACKEncodeBuffer::toBin() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
