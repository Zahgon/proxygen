/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKEncoder.h>

#include <folly/CPortability.h>

using std::vector;

namespace proxygen {

std::unique_ptr<folly::IOBuf> HPACKEncoder::encode(
    const vector<HPACKHeader>& headers, uint32_t headroom) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::encode(const vector<HPACKHeader>& headers,
                          folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::startEncode(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::completeEncode() { __builtin_trap() /* STUB: not implemented */; }

size_t HPACKEncoder::encodeHeader(HTTPHeaderCode code,
                                  const std::string& value) { __builtin_trap() /* STUB: not implemented */; }

size_t HPACKEncoder::encodeHeader(HTTPHeaderCode code,
                                  folly::fbstring&& value) { __builtin_trap() /* STUB: not implemented */; }

size_t HPACKEncoder::encodeHeader(const std::string& nameStr,
                                  const std::string& value) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE void HPACKEncoder::encodeAsLiteralImpl(
    const HPACKHeaderName& name,
    uint32_t nameIndex,
    folly::StringPiece value,
    bool& indexing) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE bool HPACKEncoder::encodeAsLiteral(
    const HPACKHeaderName& name,
    uint32_t nameIndex,
    folly::StringPiece value,
    bool indexing) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE bool HPACKEncoder::encodeAsLiteral(HPACKHeaderName&& name,
                                                       uint32_t nameIndex,
                                                       folly::fbstring&& value,
                                                       bool indexing) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE bool HPACKEncoder::encodeAsLiteral(HPACKHeaderName&& name,
                                                       uint32_t nameIndex,
                                                       folly::StringPiece value,
                                                       bool indexing) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE void HPACKEncoder::encodeLiteral(
    const HPACKHeaderName& name,
    folly::StringPiece value,
    uint32_t nameIndex,
    const HPACK::Instruction& instruction) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE void HPACKEncoder::encodeAsIndex(uint32_t index) { __builtin_trap() /* STUB: not implemented */; }

FOLLY_ALWAYS_INLINE folly::Optional<uint32_t> HPACKEncoder::encodeHeaderImpl(
    const HPACKHeaderName& name, folly::StringPiece value, bool& indexable) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::encodeHeader(const HPACKHeaderName& name,
                                folly::StringPiece value) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::encodeHeader(HPACKHeaderName&& name,
                                folly::fbstring&& value) { __builtin_trap() /* STUB: not implemented */; }

void HPACKEncoder::encodeHeader(HPACKHeaderName&& name,
                                folly::StringPiece value) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
