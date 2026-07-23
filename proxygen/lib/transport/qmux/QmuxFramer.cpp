/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/qmux/QmuxFramer.h>

#include <folly/io/Cursor.h>
#include <folly/io/IOBufQueue.h>
#include <proxygen/lib/http/codec/VarintUtils.h>
#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

using proxygen::writeVarint;

namespace {
// Set of prohibited QUIC v1 transport parameter IDs
bool isProhibitedTransportParam(uint64_t paramId) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::qmux {

//////// QMUX-Specific Parse Implementations ////////

folly::Expected<WTStreamCapsule, QmuxErrorCode> parseStream(
    folly::io::Cursor& cursor,
    uint8_t flags,
    size_t length,
    const OffsetValidator& validateOffset) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<QxConnectionClose, QmuxErrorCode> parseConnectionClose(
    folly::io::Cursor& cursor, size_t length, bool isAppError) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<QxTransportParams, QmuxErrorCode> parseTransportParams(
    folly::io::Cursor& cursor, size_t length) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<QxPing, QmuxErrorCode> parsePing(folly::io::Cursor& cursor,
                                                 size_t length) { __builtin_trap() /* STUB: not implemented */; }

//////// QMUX-Specific Write Implementations ////////

WriteResult writeRecord(folly::IOBufQueue& queue,
                        std::unique_ptr<folly::IOBuf> frames) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeConnectionClose(folly::IOBufQueue& queue,
                                 const QxConnectionClose& frame) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writeTransportParams(folly::IOBufQueue& queue,
                                 const QxTransportParams& params) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePing(folly::IOBufQueue& queue, const QxPing& ping) { __builtin_trap() /* STUB: not implemented */; }

WriteResult writePong(folly::IOBufQueue& queue, const QxPing& pong) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::qmux
