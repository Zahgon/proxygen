/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTPBinaryCodec.h>

#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

#define HANDLE_ERROR_OR_WAITING_PARSE_RESULT(parseResult)           \
  if ((parseResult).parseResultState_ == ParseResultState::ERROR) { \
    parseError_ = (parseResult).error_;                             \
    break;                                                          \
  } else if ((parseResult).parseResultState_ ==                     \
             ParseResultState::WAITING_FOR_MORE_DATA) {             \
    parserWaitingForMoreData_ = true;                               \
    break;                                                          \
  }

namespace proxygen {

namespace {
folly::Expected<size_t, quic::TransportErrorCode> encodeInteger(
    uint64_t i, folly::io::QueueAppender& appender) { __builtin_trap() /* STUB: not implemented */; }

void encodeString(folly::StringPiece str, folly::io::QueueAppender& appender) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

HTTPBinaryCodec::HTTPBinaryCodec(TransportDirection direction)
    : HTTPBinaryCodec(direction, true) { __builtin_trap() /* STUB: not implemented */; }
HTTPBinaryCodec::HTTPBinaryCodec(TransportDirection direction,
                                 bool knownEgressLength)
    : knownEgressLength_(knownEgressLength),
      state_(ParseState::FRAMING_INDICATOR),
      parserPaused_(false),
      parseError_(folly::none),
      transportDirection_(direction) { __builtin_trap() /* STUB: not implemented */; }

HTTPBinaryCodec::~HTTPBinaryCodec() = default;

ParseResult HTTPBinaryCodec::parseFramingIndicator(folly::io::Cursor& cursor,
                                                   bool& request,
                                                   bool& knownLength) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseKnownLengthString(
    folly::io::Cursor& cursor,
    size_t remaining,
    folly::StringPiece stringName,
    std::string& stringValue) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseRequestControlData(folly::io::Cursor& cursor,
                                                     size_t remaining,
                                                     HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseResponseControlData(folly::io::Cursor& cursor,
                                                      size_t remaining,
                                                      HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseSingleHeaderHelper(
    folly::io::Cursor& cursor,
    HeaderDecodeInfo& decodeInfo,
    size_t& parsed,
    size_t& remaining,
    size_t& numHeaders) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseKnownLengthHeadersHelper(
    folly::io::Cursor& cursor,
    size_t remaining,
    HeaderDecodeInfo& decodeInfo,
    bool isTrailers) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseIndeterminateLengthHeadersHelper(
    folly::io::Cursor& cursor,
    size_t remaining,
    HeaderDecodeInfo& decodeInfo,
    bool isTrailers) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseHeaders(folly::io::Cursor& cursor,
                                          size_t remaining,
                                          HeaderDecodeInfo& decodeInfo,
                                          bool knownLength) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseContent(folly::io::Cursor& cursor,
                                          size_t remaining) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseSingleContentHelper(folly::io::Cursor& cursor,
                                                      size_t remaining) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseKnownLengthContentHelper(
    folly::io::Cursor& cursor, size_t remaining) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseIndeterminateLengthContentHelper(
    folly::io::Cursor& cursor, size_t remaining) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HTTPBinaryCodec::parseTrailers(folly::io::Cursor& cursor,
                                           size_t remaining,
                                           HeaderDecodeInfo& decodeInfo) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::onIngress(const folly::IOBuf& buf) { __builtin_trap() /* STUB: not implemented */; }

void HTTPBinaryCodec::onIngressEOF() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateHeaderHelper(folly::io::QueueAppender& appender,
                                             const HTTPHeaders& headers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPBinaryCodec::generateHeader(
    folly::IOBufQueue& writeBuf,
    StreamID txn,
    const HTTPMessage& msg,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateBody(folly::IOBufQueue& writeBuf,
                                     StreamID txn,
                                     std::unique_ptr<folly::IOBuf> chain,
                                     folly::Optional<uint8_t> padding,
                                     bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateTrailers(folly::IOBufQueue& writeBuf,
                                         StreamID txn,
                                         const HTTPHeaders& trailers) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generatePadding(folly::IOBufQueue& /*writeBuf*/,
                                        StreamID /*stream*/,
                                        uint16_t /*bytes*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateEOM(folly::IOBufQueue& writeBuf, StreamID txn) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateChunkHeader(folly::IOBufQueue& writeBuf,
                                            HTTPBinaryCodec::StreamID stream,
                                            size_t length) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateChunkTerminator(
    folly::IOBufQueue& /*writeBuf*/, HTTPBinaryCodec::StreamID /*stream*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateRstStream(folly::IOBufQueue& /*writeBuf*/,
                                          HTTPBinaryCodec::StreamID /*stream*/,
                                          ErrorCode /*statusCode*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPBinaryCodec::generateGoaway(
    folly::IOBufQueue& writeBuf,
    HTTPBinaryCodec::StreamID lastStream,
    ErrorCode statusCode,
    std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
