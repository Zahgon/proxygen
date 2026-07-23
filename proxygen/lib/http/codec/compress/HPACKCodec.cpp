/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKCodec.h>

#include <folly/ThreadLocal.h>
#include <folly/io/Cursor.h>
#include <proxygen/lib/http/HTTPMessage.h>
#include <proxygen/lib/http/HeaderConstants.h>
#include <proxygen/lib/http/codec/CodecUtil.h>
#include <proxygen/lib/http/codec/compress/HPACKHeader.h>

using folly::IOBuf;
using folly::io::Cursor;
using proxygen::compress::Header;
using std::unique_ptr;
using std::vector;

namespace proxygen {

namespace compress {
uint32_t prepareHeaders(const vector<Header>& headers,
                        vector<HPACKHeader>& converted) { __builtin_trap() /* STUB: not implemented */; }
} // namespace compress

HPACKCodec::HPACKCodec(TransportDirection /*direction*/)
    : encoder_(true, HPACK::kTableSize),
      decoder_(HPACK::kTableSize, maxUncompressed_) { __builtin_trap() /* STUB: not implemented */; }

unique_ptr<IOBuf> HPACKCodec::encode(vector<Header>& headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::encode(vector<Header>& headers,
                        folly::IOBufQueue& writeBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::encodeHTTP(
    const HTTPMessage& msg,
    folly::IOBufQueue& writeBuf,
    bool includeDate,
    const folly::Optional<HTTPHeaders>& extraHeaders) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::recordCompressedSize(const IOBuf* stream) { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::recordCompressedSize(size_t size) { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::decodeStreaming(
    Cursor& cursor,
    uint32_t length,
    HPACK::StreamingCallback* streamingCb) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HPACKCodec::describe(std::ostream& stream) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HPACKCodec& codec) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
