/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTP1xCodec.h>

#include <folly/Random.h>
#include <folly/base64.h>
#include <folly/io/Cursor.h>
#include <folly/ssl/OpenSSLHash.h>
#include <proxygen/lib/http/RFC2616.h>
#include <proxygen/lib/http/codec/CodecUtil.h>

using folly::IOBuf;
using folly::IOBufQueue;
using folly::StringPiece;
using std::string;
using std::unique_ptr;

namespace {

constexpr std::string_view kChunked = "chunked";
const char CRLF[] = "\r\n";

/**
 * Write an ASCII decimal representation of an integer value
 * @note This function does -not- append a trailing null byte.
 * @param value  Integer value to write.
 * @param dst    Location to which the value will be written.
 * @return Number of bytes written.
 */
unsigned u64toa(uint64_t value, char* dst) { __builtin_trap() /* STUB: not implemented */; }

void appendUint(IOBufQueue& queue, size_t& len, uint64_t value) { __builtin_trap() /* STUB: not implemented */; }

#define appendLiteral(queue, len, str) \
  (len) += (sizeof(str) - 1);          \
  (queue).append(str, sizeof(str) - 1)

void appendString(IOBufQueue& queue, size_t& len, StringPiece str) { __builtin_trap() /* STUB: not implemented */; }

using namespace proxygen;
// discard messages with multiple content-length headers, if they differ
// (t12767790)
bool validateContentLen(const HTTPHeaders& hdrs) noexcept { __builtin_trap() /* STUB: not implemented */; }

// only supports transfer-encoding of "chunked" (identical to http_parser.cpp)
bool validateTransferEncoding(const HTTPHeaders& hdrs) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // anonymous namespace

namespace proxygen {

HTTP1xCodec::HTTP1xCodec(TransportDirection direction,
                         bool force1_1,
                         bool strictValidation)
    : callback_(nullptr),
      ingressTxnID_(0),
      egressTxnID_(0),
      currentIngressBuf_(nullptr),
      headerParseState_(HeaderParseState::kParsingHeaderIdle),
      transportDirection_(direction),
      keepaliveRequested_(KeepaliveRequested::UNSET),
      force1_1_(force1_1),
      strictValidation_(strictValidation),
      parserActive_(false),
      pendingEOF_(false),
      parserPaused_(false),
      parserError_(false),
      requestPending_(false),
      responsePending_(false),
      egressChunked_(false),
      inChunk_(false),
      lastChunkWritten_(false),
      keepalive_(true),
      disableKeepalivePending_(false),
      connectRequest_(false),
      headRequest_(false),
      expectNoResponseBody_(false),
      mayChunkEgress_(false),
      is1xxResponse_(false),
      inRecvLastChunk_(false),
      ingressUpgrade_(false),
      ingressUpgradeComplete_(false),
      egressUpgrade_(false),
      headersComplete_(false),
      releaseEgressAfterRequest_(false) { __builtin_trap() /* STUB: not implemented */; }

HTTP1xCodec::~HTTP1xCodec() { __builtin_trap() /* STUB: not implemented */; }

HTTPCodec::StreamID HTTP1xCodec::createStream() { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::setParserPaused(bool paused) { __builtin_trap() /* STUB: not implemented */; }

const http_parser_settings* HTTP1xCodec::getParserSettings() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::onIngress(const IOBuf& buf) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::onIngressImpl(const IOBuf& buf) { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::onIngressEOF() { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::onParserError(const char* what) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP1xCodec::isReusable() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTP1xCodec::isBusy() const { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::addDateHeader(IOBufQueue& writeBuf, size_t& len) { __builtin_trap() /* STUB: not implemented */; }

constexpr folly::StringPiece kUpgradeToken = "websocket";
constexpr folly::StringPiece kUpgradeConnectionToken = "Upgrade";
// websocket/http1.1 draft.
constexpr folly::StringPiece kWSMagicString =
    "258EAFA5-E914-47DA-95CA-C5AB0DC85B11";

std::string HTTP1xCodec::generateWebsocketKey() const { __builtin_trap() /* STUB: not implemented */; }

std::string HTTP1xCodec::generateWebsocketAccept(const std::string& key) const { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::serializeWebsocketHeader(IOBufQueue& writeBuf,
                                           size_t& len,
                                           bool upstream) { __builtin_trap() /* STUB: not implemented */; }

void HTTP1xCodec::generateHeader(
    IOBufQueue& writeBuf,
    StreamID txn,
    const HTTPMessage& msg,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateBody(IOBufQueue& writeBuf,
                                 StreamID txn,
                                 unique_ptr<IOBuf> chain,
                                 folly::Optional<uint8_t> /*padding*/,
                                 bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateChunkHeader(IOBufQueue& writeBuf,
                                        StreamID /*txn*/,
                                        size_t length) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateChunkTerminator(IOBufQueue& writeBuf,
                                            StreamID /*txn*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateTrailers(IOBufQueue& writeBuf,
                                     StreamID txn,
                                     const HTTPHeaders& trailers) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateEOM(IOBufQueue& writeBuf, StreamID txn) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateRstStream(IOBufQueue& /*writeBuf*/,
                                      StreamID /*txn*/,
                                      ErrorCode /*statusCode*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTP1xCodec::generateGoaway(IOBufQueue&,
                                   StreamID lastStream,
                                   ErrorCode error,
                                   std::unique_ptr<folly::IOBuf>) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onMessageBegin() { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onURL(const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onReason(const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP1xCodec::pushHeaderNameAndValue(HTTPHeaders& hdrs) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeaderField(const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeaderValue(const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeadersComplete(size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onBody(const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onChunkHeader(size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onChunkComplete() { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onMessageComplete() { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onMessageBeginCB(http_parser* parser) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onUrlCB(http_parser* parser, const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onReasonCB(http_parser* parser, const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeaderFieldCB(http_parser* parser,
                                 const char* buf,
                                 size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeaderValueCB(http_parser* parser,
                                 const char* buf,
                                 size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onHeadersCompleteCB(http_parser* parser,
                                     const char* /*buf*/,
                                     size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onBodyCB(http_parser* parser, const char* buf, size_t len) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onChunkHeaderCB(http_parser* parser) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onChunkCompleteCB(http_parser* parser) { __builtin_trap() /* STUB: not implemented */; }

int HTTP1xCodec::onMessageCompleteCB(http_parser* parser) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP1xCodec::supportsNextProtocol(folly::StringPiece alpn) { __builtin_trap() /* STUB: not implemented */; }

HTTP1xCodec HTTP1xCodec::makeResponseCodec(bool mayChunkEgress) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
