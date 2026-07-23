/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HQStreamCodec.h>

#include <folly/Format.h>
#include <folly/ScopeGuard.h>
#include <folly/io/Cursor.h>
#include <proxygen/lib/http/HTTP3ErrorCode.h>
#include <proxygen/lib/http/codec/CodecUtil.h>
#include <proxygen/lib/http/codec/HQUtils.h>
#include <proxygen/lib/http/codec/compress/QPACKCodec.h>

namespace proxygen::hq {

using namespace folly;
using namespace folly::io;

HQStreamCodec::HQStreamCodec(StreamID streamId,
                             TransportDirection direction,
                             QPACKCodec& headerCodec,
                             folly::IOBufQueue& encoderWriteBuf,
                             folly::IOBufQueue& decoderWriteBuf,
                             folly::Function<uint64_t()> qpackEncoderMaxData,
                             HTTPSettings& ingressSettings)
    : HQFramedCodec(streamId, direction),
      headerCodec_(headerCodec),
      qpackEncoderWriteBuf_(encoderWriteBuf),
      qpackDecoderWriteBuf_(decoderWriteBuf),
      qpackEncoderMaxDataFn_(std::move(qpackEncoderMaxData)),
      ingressSettings_(ingressSettings) { __builtin_trap() /* STUB: not implemented */; }

HQStreamCodec::~HQStreamCodec() = default;

ParseResult HQStreamCodec::checkFrameAllowed(FrameType type) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQStreamCodec::parseData(Cursor& cursor,
                                     const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQStreamCodec::parseHeaders(Cursor& cursor,
                                        const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQStreamCodec::parsePushPromise(Cursor& cursor,
                                            const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamCodec::onHeader(const HPACKHeaderName& name,
                             const folly::fbstring& value) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamCodec::onHeadersComplete(HTTPHeaderSize decodedSize,
                                      bool acknowledge) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamCodec::onDecodeError(HPACK::DecodeError decodeError) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamCodec::generateHeader(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    const HTTPMessage& msg,
    bool /*eom*/,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamCodec::generatePushPromise(folly::IOBufQueue& writeBuf,
                                        StreamID stream,
                                        const HTTPMessage& msg,
                                        StreamID pushId,
                                        bool /*eom*/,
                                        HTTPHeaderSize* size) { __builtin_trap() /* STUB: not implemented */; }
void HQStreamCodec::generateHeaderImpl(
    folly::IOBufQueue& writeBuf,
    const HTTPMessage& msg,
    folly::Optional<StreamID> pushId,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamCodec::generateBodyImpl(folly::IOBufQueue& writeBuf,
                                       std::unique_ptr<folly::IOBuf> chain) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamCodec::generateBody(folly::IOBufQueue& writeBuf,
                                   StreamID stream,
                                   std::unique_ptr<folly::IOBuf> chain,
                                   folly::Optional<uint8_t> /*padding*/,
                                   bool /*eom*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamCodec::generateTrailers(folly::IOBufQueue& writeBuf,
                                       StreamID stream,
                                       const HTTPHeaders& trailers) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamCodec::generatePadding(folly::IOBufQueue& writeBuf,
                                      StreamID stream,
                                      uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamCodec::generateEOM(folly::IOBufQueue& /*writeBuf*/,
                                  StreamID stream) { __builtin_trap() /* STUB: not implemented */; }

CompressionInfo HQStreamCodec::getCompressionInfo() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::hq
