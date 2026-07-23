/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/QPACKCodec.h>

#include <proxygen/lib/http/HTTPMessage.h>
#include <proxygen/lib/http/HeaderConstants.h>
#include <proxygen/lib/http/codec/CodecUtil.h>
#include <proxygen/lib/http/codec/compress/HPACKCodec.h> // for prepareHeaders
#include <proxygen/lib/http/codec/compress/HPACKHeader.h>

using proxygen::compress::Header;
using std::vector;
namespace proxygen {

QPACKCodec::QPACKCodec()
    // by default dynamic tables are 0 size
    : encoder_(true, 0), decoder_(0, maxUncompressed_) { __builtin_trap() /* STUB: not implemented */; }

void QPACKCodec::recordCompressedSize(const folly::IOBuf* stream,
                                      size_t controlSize) { __builtin_trap() /* STUB: not implemented */; }

QPACKEncoder::EncodeResult QPACKCodec::encode(
    vector<Header>& headers,
    uint64_t streamId,
    uint32_t maxEncoderStreamBytes) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> QPACKCodec::encodeHTTP(
    folly::IOBufQueue& controlQueue,
    const HTTPMessage& msg,
    bool includeDate,
    uint64_t streamId,
    uint32_t maxEncoderStreamBytes,
    const folly::Optional<HTTPHeaders>& extraHeaders) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QPACKCodec::decodeStreaming(
    uint64_t streamID,
    std::unique_ptr<folly::IOBuf> block,
    uint32_t length,
    HPACK::StreamingCallback* streamingCb) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QPACKCodec::describe(std::ostream& stream) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const QPACKCodec& codec) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
