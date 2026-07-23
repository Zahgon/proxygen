/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/webtransport/WebTransportFramer.h>

#include <array>

#include <folly/Utility.h>
#include <folly/io/Cursor.h>
#include <folly/io/IOBufQueue.h>
#include <proxygen/lib/http/codec/VarintUtils.h>

#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

using proxygen::writeVarint;

namespace {
// Logical frame type index into kFrameTypeMap.
enum class FrameType : uint8_t {
  RESET_STREAM,
  STOP_SENDING,
  STREAM,
  STREAM_WITH_FIN,
  MAX_DATA,
  MAX_STREAM_DATA,
  MAX_STREAMS_BIDI,
  MAX_STREAMS_UNI,
  DATA_BLOCKED,
  STREAM_DATA_BLOCKED,
  STREAMS_BLOCKED_BIDI,
  STREAMS_BLOCKED_UNI,
  DATAGRAM,
  NUM_TYPES,
};

// Each entry is {WT capsule type, QMUX frame type}.
#define WT_QMUX(name)                                      \
  {folly::to_underlying(proxygen::CapsuleType::WT_##name), \
   folly::to_underlying(proxygen::QmuxFrameType::name)}

constexpr std::array<std::pair<uint64_t, uint64_t>,
                     static_cast<size_t>(FrameType::NUM_TYPES)>
    kFrameTypeMap = {{
        WT_QMUX(RESET_STREAM),
        WT_QMUX(STOP_SENDING),
        WT_QMUX(STREAM),
        WT_QMUX(STREAM_WITH_FIN),
        WT_QMUX(MAX_DATA),
        WT_QMUX(MAX_STREAM_DATA),
        WT_QMUX(MAX_STREAMS_BIDI),
        WT_QMUX(MAX_STREAMS_UNI),
        WT_QMUX(DATA_BLOCKED),
        WT_QMUX(STREAM_DATA_BLOCKED),
        WT_QMUX(STREAMS_BLOCKED_BIDI),
        WT_QMUX(STREAMS_BLOCKED_UNI),
        {folly::to_underlying(proxygen::CapsuleType::DATAGRAM),
         folly::to_underlying(proxygen::QmuxFrameType::DATAGRAM)},
    }};
#undef WT_QMUX

uint64_t getWireType(FrameType type, proxygen::FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace proxygen {

folly::Expected<PaddingCapsule, CapsuleCodec::ErrorCode> parsePadding(
    folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTResetStreamCapsule, CapsuleCodec::ErrorCode>
parseWTResetStream(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTStopSendingCapsule, CapsuleCodec::ErrorCode>
parseWTStopSending(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTStreamCapsule, CapsuleCodec::ErrorCode> parseWTStream(
    folly::io::Cursor& cursor, size_t length, bool fin) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTMaxDataCapsule, CapsuleCodec::ErrorCode> parseWTMaxData(
    folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTMaxStreamDataCapsule, CapsuleCodec::ErrorCode>
parseWTMaxStreamData(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTMaxStreamsCapsule, CapsuleCodec::ErrorCode> parseWTMaxStreams(
    folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTDataBlockedCapsule, CapsuleCodec::ErrorCode>
parseWTDataBlocked(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTStreamDataBlockedCapsule, CapsuleCodec::ErrorCode>
parseWTStreamDataBlocked(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WTStreamsBlockedCapsule, CapsuleCodec::ErrorCode>
parseWTStreamsBlocked(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<DatagramCapsule, CapsuleCodec::ErrorCode> parseDatagram(
    folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<CloseWebTransportSessionCapsule, CapsuleCodec::ErrorCode>
parseCloseWebTransportSession(folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<DrainWebTransportSessionCapsule, CapsuleCodec::ErrorCode>
parseDrainWebTransportSession(size_t length) { __builtin_trap() /* STUB: not implemented */; }

namespace {
// Helper to write the capsule type and length
void writeCapsuleHeader(folly::IOBufQueue& queue,
                        CapsuleType capsuleType,
                        size_t& size,
                        bool& error,
                        uint64_t length) { __builtin_trap() /* STUB: not implemented */; }

// Writes the appropriate frame header based on protocol.
// WT_CAPSULE: writes capsule type + payload length (TLV).
// QMUX: writes just the frame type (no length prefix).
void writeFrameHeader(folly::IOBufQueue& queue,
                      proxygen::FrameProtocol protocol,
                      FrameType type,
                      size_t& size,
                      bool& error,
                      uint64_t payloadLength) { __builtin_trap() /* STUB: not implemented */; }

// Helper to calculate the capsule size based on varint encoding + actual
// payload size for string fields
template <const size_t N, const size_t M>
folly::Expected<uint64_t, quic::QuicError> getCapsuleSize(
    std::array<uint64_t, N> varints, std::array<uint64_t, M> lengths = {}) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

WriteResult writePadding(folly::IOBufQueue& queue,
                         const PaddingCapsule& capsule) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTResetStream(folly::IOBufQueue& queue,
                               const WTResetStreamCapsule& capsule,
                               FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTStopSending(folly::IOBufQueue& queue,
                               const WTStopSendingCapsule& capsule,
                               FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTStream(folly::IOBufQueue& queue,
                          const WTStreamCapsule& capsule,
                          FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTMaxData(folly::IOBufQueue& queue,
                           const WTMaxDataCapsule& capsule,
                           FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTMaxStreamData(folly::IOBufQueue& queue,
                                 const WTMaxStreamDataCapsule& capsule,
                                 FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTMaxStreams(folly::IOBufQueue& queue,
                              const WTMaxStreamsCapsule& capsule,
                              bool isBidi,
                              FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTDataBlocked(folly::IOBufQueue& queue,
                               const WTDataBlockedCapsule& capsule,
                               FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTStreamDataBlocked(folly::IOBufQueue& queue,
                                     const WTStreamDataBlockedCapsule& capsule,
                                     FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeWTStreamsBlocked(folly::IOBufQueue& queue,
                                  const WTStreamsBlockedCapsule& capsule,
                                  bool isBidi,
                                  FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeDatagram(folly::IOBufQueue& queue,
                          const DatagramCapsule& capsule,
                          FrameProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeCloseWebTransportSession(
    folly::IOBufQueue& queue, const CloseWebTransportSessionCapsule& capsule) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeDrainWebTransportSession(folly::IOBufQueue& queue) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
