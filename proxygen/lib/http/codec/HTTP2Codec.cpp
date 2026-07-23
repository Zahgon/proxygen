/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTP2Codec.h>

#include <folly/base64.h>
#include <proxygen/lib/http/HTTPPriorityFunctions.h>
#include <proxygen/lib/http/codec/HTTP2Constants.h>
#include <proxygen/lib/utils/Logging.h>

#include <folly/Conv.h>
#include <folly/Random.h>
#include <folly/Try.h>
#include <folly/io/Cursor.h>
#include <folly/tracing/ScopedTraceSection.h>

using namespace folly::io;
using namespace folly;

using std::string;

namespace {
const size_t kDefaultGrowth = 4000;
} // namespace

namespace proxygen {

HTTP2Codec::HTTP2Codec(TransportDirection direction)
    : HTTPParallelCodec(direction),
      headerCodec_(direction),
      frameState_(isDownstream(direction)
                      ? FrameState::UPSTREAM_CONNECTION_PREFACE
                      : FrameState::EXPECT_FIRST_SETTINGS) { __builtin_trap() /* STUB: not implemented */; }

HTTP2Codec::~HTTP2Codec() = default;

// HTTPCodec API

size_t HTTP2Codec::onIngress(const folly::IOBuf& buf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseFrame(folly::io::Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::handleEndStream() { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseAllData(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseDataFrameData(Cursor& cursor,
                                         size_t bufLen,
                                         size_t& parsed) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseHeaders(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseContinuation(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseHeadersImpl(
    Cursor& /*cursor*/,
    std::unique_ptr<IOBuf> headerBuf,
    const folly::Optional<uint32_t>& promisedStream) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::unique_ptr<HTTPMessage>, HTTP2Codec::DeferredParseError>
HTTP2Codec::parseHeadersDecodeFrames() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::deliverDeferredParseError(
    const DeferredParseError& parseError) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<ErrorCode> HTTP2Codec::parseHeadersCheckConcurrentStreams() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::onHeader(const HPACKHeaderName& name,
                          const folly::fbstring& value) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::onHeadersComplete(HTTPHeaderSize decodedSize,
                                   bool /*acknowledge*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::onDecodeError(HPACK::DecodeError decodeError) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseRFC9218Priority(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseRstStream(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseSettings(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::handleSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::handleSettings(const std::deque<SettingPair>& settings) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parsePushPromise(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parsePing(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseGoaway(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::parseWindowUpdate(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode HTTP2Codec::checkNewStream(uint32_t streamId, bool trailersAllowed) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateConnectionPreface(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::generateHeader(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    const HTTPMessage& msg,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::generatePushPromise(folly::IOBufQueue& writeBuf,
                                     StreamID stream,
                                     const HTTPMessage& msg,
                                     StreamID assocStream,
                                     bool eom,
                                     HTTPHeaderSize* size) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::splitCompressed(size_t compressed,
                                   uint32_t remainingFrameSize,
                                   folly::IOBufQueue& writeBuf,
                                   folly::IOBufQueue& queue) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::generateHeaderImpl(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    const HTTPMessage& msg,
    const folly::Optional<StreamID>& assocStream,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::generateContinuation(folly::IOBufQueue& writeBuf,
                                      folly::IOBufQueue& queue,
                                      StreamID stream,
                                      size_t maxFrameSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::encodeHeaders(folly::IOBufQueue& writeBuf,
                               const HTTPHeaders& headers,
                               std::vector<compress::Header>& allHeaders,
                               HTTPHeaderSize* size) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateHeaderCallbackWrapper(StreamID stream,
                                                 http2::FrameType type,
                                                 size_t length) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateBody(folly::IOBufQueue& writeBuf,
                                StreamID stream,
                                std::unique_ptr<folly::IOBuf> chain,
                                folly::Optional<uint8_t> padding,
                                bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateChunkHeader(folly::IOBufQueue& /*writeBuf*/,
                                       StreamID /*stream*/,
                                       size_t /*length*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateChunkTerminator(folly::IOBufQueue& /*writeBuf*/,
                                           StreamID /*stream*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateTrailers(folly::IOBufQueue& writeBuf,
                                    StreamID stream,
                                    const HTTPHeaders& trailers) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generatePadding(folly::IOBufQueue& writeBuf,
                                   StreamID stream,
                                   uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateEOM(folly::IOBufQueue& writeBuf, StreamID stream) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateRstStream(folly::IOBufQueue& writeBuf,
                                     StreamID stream,
                                     ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateGoaway(folly::IOBufQueue& writeBuf,
                                  StreamID lastStream,
                                  ErrorCode statusCode,
                                  std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generatePingRequest(folly::IOBufQueue& writeBuf,
                                       folly::Optional<uint64_t> data) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generatePingReply(folly::IOBufQueue& writeBuf,
                                     uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateSettings(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateDefaultSettings(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateSettingsAck(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generateWindowUpdate(folly::IOBufQueue& writeBuf,
                                        StreamID stream,
                                        uint32_t delta) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP2Codec::generatePriority(folly::IOBufQueue& writeBuf,
                                    StreamID stream,
                                    HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2Codec::checkConnectionError(ErrorCode err, const folly::IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2Codec::streamError(const std::string& msg,
                             ErrorCode code,
                             bool newTxn,
                             folly::Optional<HTTPCodec::StreamID> streamId,
                             std::unique_ptr<HTTPMessage> partialMessage) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2Codec::parsingHeaders() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2Codec::parsingTrailers() const { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
