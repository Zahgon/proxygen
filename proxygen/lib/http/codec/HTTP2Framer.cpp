/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTP2Framer.h>

#include <array>
#include <folly/tracing/ScopedTraceSection.h>
#include <proxygen/lib/http/codec/CodecUtil.h>

using namespace folly::io;
using namespace folly;

namespace proxygen::http2 {

const uint8_t kMinExperimentalFrameType = 0xf0;
const Padding kNoPadding = folly::none;
const PriorityUpdate DefaultPriority{
    .streamDependency = 0, .exclusive = false, .weight = 15};

namespace {

const uint32_t kLengthMask = 0x00ffffff;
const uint32_t kUint31Mask = 0x7fffffff;

constexpr std::array<uint64_t, 32> kZeroPad = {0};

static const bool kStrictPadding = true;

static_assert(sizeof(kZeroPad) == 256, "bad zero padding");

void writePadding(IOBufQueue& queue, folly::Optional<uint8_t> size) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Generate just the common frame header. This includes the padding length
 * bits that sometimes come right after the frame header. Returns the
 * length field written to the common frame header.
 */

size_t computeLengthAndType(uint32_t length,
                            FrameType type,
                            uint8_t& flags,
                            uint32_t stream,
                            folly::Optional<uint8_t> padding,
                            size_t& headerSize) { __builtin_trap() /* STUB: not implemented */; }

// There are two versions of writeFrameHeader.  One takes an IOBufQueue and
// uses a QueueAppender.  The other takes a raw buffer.

size_t writeFrameHeader(IOBufQueue& queue,
                        uint32_t length,
                        FrameType type,
                        uint8_t flags,
                        uint32_t stream,
                        folly::Optional<uint8_t> padding,
                        std::unique_ptr<IOBuf> payload,
                        bool reuseIOBufHeadroom = true) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeFrameHeader(uint8_t* buf,
                        size_t bufLen,
                        uint32_t length,
                        FrameType type,
                        uint8_t flags,
                        uint32_t stream,
                        folly::Optional<uint8_t> padding) noexcept { __builtin_trap() /* STUB: not implemented */; }

uint32_t parseUint31(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseErrorCode(Cursor& cursor, ErrorCode& outCode) { __builtin_trap() /* STUB: not implemented */; }

void skipPriority(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Given the flags for a frame and the cursor pointing at the top of the
 * frame-specific section (after the common header), return the number of
 * bytes to skip at the end of the frame. Caller must ensure there is at
 * least 1 bytes in the cursor.
 *
 * @param cursor The cursor to pull data from
 * @param header The frame header for the frame being parsed.
 * @param padding The out parameter that will return the number of padding
 *                bytes at the end of the frame.
 * @return Nothing if success. The connection error code if failure.
 */
ErrorCode parsePadding(Cursor& cursor,
                       const FrameHeader& header,
                       uint8_t& padding,
                       uint32_t& lefttoparse) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode skipPadding(Cursor& cursor, uint8_t length, bool verify) { __builtin_trap() /* STUB: not implemented */; }

} // anonymous namespace

bool isValidFrameType(FrameType type) { __builtin_trap() /* STUB: not implemented */; }

bool frameAffectsCompression(FrameType t) { __builtin_trap() /* STUB: not implemented */; }

bool frameHasPadding(const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

//// Parsing ////

ErrorCode parseFrameHeader(Cursor& cursor, FrameHeader& header) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseData(Cursor& cursor,
                    const FrameHeader& header,
                    std::unique_ptr<IOBuf>& outBuf,
                    uint16_t& outPadding) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseDataBegin(Cursor& cursor,
                         const FrameHeader& header,
                         size_t& /*parsed*/,
                         uint16_t& outPadding) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseDataEnd(Cursor& cursor,
                       const size_t bufLen,
                       const size_t pendingDataFramePaddingBytes,
                       size_t& toSkip) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseHeaders(Cursor& cursor,
                       const FrameHeader& header,
                       std::unique_ptr<IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseRFC9218Priority(Cursor& cursor,
                               const FrameHeader& header,
                               uint32_t& priStream,
                               std::string& outPriority) { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseRstStream(Cursor& cursor,
                         const FrameHeader& header,
                         ErrorCode& outCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseSettings(Cursor& cursor,
                        const FrameHeader& header,
                        std::deque<SettingPair>& settings) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parsePushPromise(Cursor& cursor,
                           const FrameHeader& header,
                           uint32_t& outPromisedStream,
                           std::unique_ptr<IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parsePing(Cursor& cursor,
                    const FrameHeader& header,
                    uint64_t& outOpaqueData) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseGoaway(Cursor& cursor,
                      const FrameHeader& header,
                      uint32_t& outLastStreamID,
                      ErrorCode& outCode,
                      std::unique_ptr<IOBuf>& outDebugData) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseWindowUpdate(Cursor& cursor,
                            const FrameHeader& header,
                            uint32_t& outAmount) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseContinuation(Cursor& cursor,
                            const FrameHeader& header,
                            std::unique_ptr<IOBuf>& outBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseAltSvc(Cursor& cursor,
                      const FrameHeader& header,
                      uint32_t& outMaxAge,
                      uint32_t& outPort,
                      std::string& outProtocol,
                      std::string& outHost,
                      std::string& outOrigin) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseCertificateRequest(
    folly::io::Cursor& cursor,
    const FrameHeader& header,
    uint16_t& outRequestId,
    std::unique_ptr<folly::IOBuf>& outAuthRequest) noexcept { __builtin_trap() /* STUB: not implemented */; }

ErrorCode parseCertificate(
    folly::io::Cursor& cursor,
    const FrameHeader& header,
    uint16_t& outCertId,
    std::unique_ptr<folly::IOBuf>& outAuthenticator) noexcept { __builtin_trap() /* STUB: not implemented */; }

//// Egress ////

size_t writeData(IOBufQueue& queue,
                 std::unique_ptr<IOBuf> data,
                 uint32_t stream,
                 folly::Optional<uint8_t> padding,
                 bool endStream,
                 bool reuseIOBufHeadroom) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writePadding(IOBufQueue& queue,
                    uint32_t stream,
                    uint16_t padding) noexcept { __builtin_trap() /* STUB: not implemented */; }

uint8_t calculatePreHeaderBlockSize(bool hasAssocStream,
                                    bool hasPriority,
                                    bool hasPadding) { __builtin_trap() /* STUB: not implemented */; }

size_t writeHeaders(uint8_t* header,
                    size_t headerLen,
                    IOBufQueue& queue,
                    size_t headersLen,
                    uint32_t stream,
                    folly::Optional<uint8_t> padding,
                    bool endStream,
                    bool endHeaders) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeRFC9218Priority(IOBufQueue& queue,
                            uint32_t stream,
                            std::string& priority) { __builtin_trap() /* STUB: not implemented */; }

size_t writeRstStream(IOBufQueue& queue,
                      uint32_t stream,
                      ErrorCode errorCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeSettings(IOBufQueue& queue,
                     const std::deque<SettingPair>& settings) { __builtin_trap() /* STUB: not implemented */; }

size_t writeSettingsAck(IOBufQueue& queue) { __builtin_trap() /* STUB: not implemented */; }

size_t writePushPromise(uint8_t* header,
                        size_t headerLen,
                        IOBufQueue& queue,
                        uint32_t associatedStream,
                        uint32_t promisedStream,
                        size_t headersLen,
                        folly::Optional<uint8_t> padding,
                        bool endHeaders) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writePing(IOBufQueue& queue, uint64_t opaqueData, bool ack) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeGoaway(IOBufQueue& queue,
                   uint32_t lastStreamID,
                   ErrorCode errorCode,
                   std::unique_ptr<IOBuf> debugData) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeWindowUpdate(IOBufQueue& queue,
                         uint32_t stream,
                         uint32_t amount) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeContinuation(IOBufQueue& queue,
                         uint32_t stream,
                         bool endHeaders,
                         std::unique_ptr<IOBuf> headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeAltSvc(IOBufQueue& queue,
                   uint32_t stream,
                   uint32_t maxAge,
                   uint16_t port,
                   StringPiece protocol,
                   StringPiece host,
                   StringPiece origin) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t writeCertificateRequest(folly::IOBufQueue& writeBuf,
                               uint16_t requestId,
                               std::unique_ptr<folly::IOBuf> authRequest) { __builtin_trap() /* STUB: not implemented */; }

size_t writeCertificate(folly::IOBufQueue& writeBuf,
                        uint16_t certId,
                        std::unique_ptr<folly::IOBuf> authenticator,
                        bool toBeContinued) { __builtin_trap() /* STUB: not implemented */; }

const char* getFrameTypeString(FrameType type) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::http2
