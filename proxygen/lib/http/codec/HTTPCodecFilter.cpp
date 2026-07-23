/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTPCodecFilter.h>

namespace proxygen {

// HTTPCodec::Callback methods
void PassThroughHTTPCodecFilter::onMessageBegin(StreamID stream,
                                                HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onPushMessageBegin(StreamID stream,
                                                    StreamID assocStream,
                                                    HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onHeadersComplete(
    StreamID stream, std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onBody(StreamID stream,
                                        std::unique_ptr<folly::IOBuf> chain,
                                        uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onChunkHeader(StreamID stream, size_t length) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onChunkComplete(StreamID stream) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onTrailersComplete(
    StreamID stream, std::unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onMessageComplete(StreamID stream,
                                                   bool upgrade) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onFrameHeader(StreamID stream_id,
                                               uint8_t flags,
                                               uint64_t length,
                                               uint64_t type,
                                               uint16_t version) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onError(StreamID stream,
                                         const HTTPException& error,
                                         bool newStream) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onAbort(StreamID stream, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onGoaway(
    uint64_t lastGoodStreamID,
    ErrorCode code,
    std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onPingRequest(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onPingReply(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onWindowUpdate(StreamID stream,
                                                uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onPriority(StreamID stream,
                                            const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onPushPriority(StreamID stream,
                                                const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onGenerateFrameHeader(StreamID streamID,
                                                       uint8_t type,
                                                       uint64_t length,
                                                       uint16_t version) { __builtin_trap() /* STUB: not implemented */; }

uint32_t PassThroughHTTPCodecFilter::numOutgoingStreams() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t PassThroughHTTPCodecFilter::numIncomingStreams() const { __builtin_trap() /* STUB: not implemented */; }

// PassThroughHTTPCodec methods
CompressionInfo PassThroughHTTPCodecFilter::getCompressionInfo() const { __builtin_trap() /* STUB: not implemented */; }

CodecProtocol PassThroughHTTPCodecFilter::getProtocol() const { __builtin_trap() /* STUB: not implemented */; }

const std::string& PassThroughHTTPCodecFilter::getUserAgent() const { __builtin_trap() /* STUB: not implemented */; }

TransportDirection PassThroughHTTPCodecFilter::getTransportDirection() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::supportsStreamFlowControl() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::supportsSessionFlowControl() const { __builtin_trap() /* STUB: not implemented */; }

HTTPCodec::StreamID PassThroughHTTPCodecFilter::createStream() { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::setCallback(HTTPCodec::Callback* callback) { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::isBusy() const { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::setParserPaused(bool paused) { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::isParserPaused() const { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::onIngress(const folly::IOBuf& buf) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::onIngressEOF() { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::isReusable() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::isWaitingToDrain() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::closeOnEgressComplete() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::supportsParallelRequests() const { __builtin_trap() /* STUB: not implemented */; }

bool PassThroughHTTPCodecFilter::supportsPushTransactions() const { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateConnectionPreface(
    folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::generateHeader(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    const HTTPMessage& msg,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::generatePushPromise(folly::IOBufQueue& buf,
                                                     StreamID stream,
                                                     const HTTPMessage& msg,
                                                     StreamID assocStream,
                                                     bool eom,
                                                     HTTPHeaderSize* size) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateBody(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    std::unique_ptr<folly::IOBuf> chain,
    folly::Optional<uint8_t> padding,
    bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateChunkHeader(
    folly::IOBufQueue& writeBuf, StreamID stream, size_t length) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateChunkTerminator(
    folly::IOBufQueue& writeBuf, StreamID stream) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateTrailers(
    folly::IOBufQueue& writeBuf, StreamID stream, const HTTPHeaders& trailers) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generatePadding(folly::IOBufQueue& writeBuf,
                                                   StreamID stream,
                                                   uint16_t bytes) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateEOM(folly::IOBufQueue& writeBuf,
                                               StreamID stream) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateRstStream(
    folly::IOBufQueue& writeBuf, StreamID stream, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateGoaway(
    folly::IOBufQueue& writeBuf,
    StreamID lastStream,
    ErrorCode statusCode,
    std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generatePingRequest(
    folly::IOBufQueue& writeBuf, folly::Optional<uint64_t> data) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generatePingReply(
    folly::IOBufQueue& writeBuf, uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateSettings(folly::IOBufQueue& buf) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateSettingsAck(folly::IOBufQueue& buf) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generateWindowUpdate(folly::IOBufQueue& buf,
                                                        StreamID stream,
                                                        uint32_t delta) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generatePriority(folly::IOBufQueue& writeBuf,
                                                    StreamID streamId,
                                                    HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

size_t PassThroughHTTPCodecFilter::generatePushPriority(
    folly::IOBufQueue& writeBuf, StreamID pushId, HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

HTTPSettings* PassThroughHTTPCodecFilter::getEgressSettings() { __builtin_trap() /* STUB: not implemented */; }

const HTTPSettings* PassThroughHTTPCodecFilter::getIngressSettings() const { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::enableDoubleGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::disableDoubleGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }

void PassThroughHTTPCodecFilter::setHeaderCodecStats(
    HeaderCodec::Stats* stats) { __builtin_trap() /* STUB: not implemented */; }

HTTPCodec::StreamID PassThroughHTTPCodecFilter::getLastIncomingStreamID()
    const { __builtin_trap() /* STUB: not implemented */; }

uint32_t PassThroughHTTPCodecFilter::getDefaultWindowSize() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
