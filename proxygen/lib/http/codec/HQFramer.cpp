/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HQFramer.h>

#include <folly/Random.h>
#include <proxygen/lib/http/HTTPPriorityFunctions.h>
#include <proxygen/lib/http/codec/HQUtils.h>
#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

using namespace folly::io;
using namespace folly;

#define ret_if_err(res)     \
  do {                      \
    if ((res).hasError()) { \
      return std::nullopt;  \
    }                       \
  } while (0);

namespace proxygen::hq {

bool isGreaseId(uint64_t id) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<uint64_t> getGreaseId(uint64_t n) { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseData(folly::io::Cursor& cursor,
                      const FrameHeader& header,
                      std::unique_ptr<folly::IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseHeaders(folly::io::Cursor& cursor,
                         const FrameHeader& header,
                         std::unique_ptr<folly::IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

static ParseResult parseIdOnlyFrame(folly::io::Cursor& cursor,
                                    const FrameHeader& header,
                                    uint64_t& outId) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseCancelPush(folly::io::Cursor& cursor,
                            const FrameHeader& header,
                            PushId& outPushId) noexcept { __builtin_trap() /* STUB: not implemented */; }

static folly::Expected<folly::Optional<SettingValue>, HTTP3::ErrorCode>
decodeSettingValue(folly::io::Cursor& cursor,
                   uint64_t& frameLength,
                   SettingId settingId) { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseSettings(folly::io::Cursor& cursor,
                          const FrameHeader& header,
                          std::deque<SettingPair>& settings) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parsePushPromise(folly::io::Cursor& cursor,
                             const FrameHeader& header,
                             PushId& outPushId,
                             std::unique_ptr<folly::IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseGoaway(folly::io::Cursor& cursor,
                        const FrameHeader& header,
                        quic::StreamId& outStreamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parseMaxPushId(folly::io::Cursor& cursor,
                           const FrameHeader& header,
                           quic::StreamId& outPushId) noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseResult parsePriorityUpdate(folly::io::Cursor& cursor,
                                const FrameHeader& header,
                                HTTPCodec::StreamID& outId,
                                HTTPPriority& priorityUpdate) noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Generate just the common frame header. Returns the total frame header length
 */
WriteResult writeFrameHeader(IOBufQueue& queue,
                             FrameType type,
                             uint64_t length) noexcept { __builtin_trap() /* STUB: not implemented */; }

static WriteResult writeSimpleFrame(
    IOBufQueue& queue,
    FrameType type,
    std::unique_ptr<folly::IOBuf> data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeData(IOBufQueue& queue,
                      std::unique_ptr<folly::IOBuf> data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePadding(IOBufQueue& queue,
                         std::unique_ptr<folly::IOBuf> data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeHeaders(IOBufQueue& queue,
                         std::unique_ptr<folly::IOBuf> data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeCancelPush(folly::IOBufQueue& writeBuf,
                            PushId pushId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeSettings(IOBufQueue& queue,
                          const std::deque<SettingPair>& settings) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePushPromise(IOBufQueue& queue,
                             PushId pushId,
                             std::unique_ptr<folly::IOBuf> data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeGoaway(folly::IOBufQueue& writeBuf,
                        quic::StreamId lastStreamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeMaxPushId(folly::IOBufQueue& writeBuf,
                           PushId maxPushId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePriorityUpdate(folly::IOBufQueue& writeBuf,
                                quic::StreamId streamId,
                                folly::StringPiece priorityUpdate) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePushPriorityUpdate(
    folly::IOBufQueue& writeBuf,
    hq::PushId pushId,
    folly::StringPiece priorityUpdate) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeStreamPreface(folly::IOBufQueue& writeBuf,
                               uint64_t streamPreface) noexcept { __builtin_trap() /* STUB: not implemented */; }

static const char* getFrameTypeString(FrameType type) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, FrameType type) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeGreaseFrame(folly::IOBufQueue& writeBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTStreamPreface(folly::IOBufQueue& writeBuf,
                                 WebTransportStreamType streamType,
                                 uint64_t wtSessionId) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::hq
