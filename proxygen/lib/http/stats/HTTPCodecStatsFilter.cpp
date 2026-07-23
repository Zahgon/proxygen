/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/stats/HTTPCodecStatsFilter.h>

#include <proxygen/lib/http/codec/HTTP2Constants.h>
#include <proxygen/lib/http/stats/HTTPCodecStats.h>

namespace proxygen {

HTTPCodecStatsFilter::HTTPCodecStatsFilter(HTTPCodecStats* counters,
                                           CodecProtocol protocol)
    : counters_(counters), protocol_(protocol) { __builtin_trap() /* STUB: not implemented */; }

HTTPCodecStatsFilter::~HTTPCodecStatsFilter() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onPushMessageBegin(StreamID stream,
                                              StreamID assocStream,
                                              HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onHeadersComplete(StreamID stream,
                                             std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onBody(StreamID stream,
                                  std::unique_ptr<folly::IOBuf> chain,
                                  uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onAbort(StreamID stream, ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onGoaway(uint64_t lastGoodStreamID,
                                    ErrorCode statusCode,
                                    std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onPingRequest(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onPingReply(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onWindowUpdate(StreamID stream, uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::onPriority(StreamID stream,
                                      const HTTPPriority& priority) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::generateHeader(
    folly::IOBufQueue& writeBuf,
    StreamID stream,
    const HTTPMessage& msg,
    bool eom,
    HTTPHeaderSize* size,
    const folly::Optional<HTTPHeaders>& extraHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecStatsFilter::generatePushPromise(folly::IOBufQueue& writeBuf,
                                               StreamID stream,
                                               const HTTPMessage& msg,
                                               StreamID assocStream,
                                               bool eom,
                                               HTTPHeaderSize* size) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generateBody(folly::IOBufQueue& writeBuf,
                                          StreamID stream,
                                          std::unique_ptr<folly::IOBuf> chain,
                                          folly::Optional<uint8_t> padding,
                                          bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generateRstStream(folly::IOBufQueue& writeBuf,
                                               StreamID stream,
                                               ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generateGoaway(
    folly::IOBufQueue& writeBuf,
    StreamID lastStream,
    ErrorCode statusCode,
    std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generatePingRequest(
    folly::IOBufQueue& writeBuf, folly::Optional<uint64_t> data) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generatePingReply(folly::IOBufQueue& writeBuf,
                                               uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generateSettings(folly::IOBufQueue& buf) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generateWindowUpdate(folly::IOBufQueue& writeBuf,
                                                  StreamID stream,
                                                  uint32_t delta) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generatePriority(folly::IOBufQueue& writeBuf,
                                              StreamID streamId,
                                              HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPCodecStatsFilter::generatePushPriority(folly::IOBufQueue& writeBuf,
                                                  StreamID pushId,
                                                  HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
