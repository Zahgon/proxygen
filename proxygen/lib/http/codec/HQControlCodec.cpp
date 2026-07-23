/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HQControlCodec.h>

#include <proxygen/lib/http/HTTP3ErrorCode.h>
#include <proxygen/lib/http/codec/HQUtils.h>

#include <folly/Random.h>

namespace {
using namespace proxygen::hq;

uint64_t drainingId(proxygen::TransportDirection dir) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::hq {

using namespace folly::io;

ParseResult HQControlCodec::checkFrameAllowed(FrameType type) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parseCancelPush(Cursor& cursor,
                                            const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parseSettings(Cursor& cursor,
                                          const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parseGoaway(Cursor& cursor,
                                        const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parseMaxPushId(Cursor& cursor,
                                           const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parsePriorityUpdate(Cursor& cursor,
                                                const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

ParseResult HQControlCodec::parsePushPriorityUpdate(Cursor& cursor,
                                                    const FrameHeader& header) { __builtin_trap() /* STUB: not implemented */; }

bool HQControlCodec::isWaitingToDrain() const { __builtin_trap() /* STUB: not implemented */; }

uint64_t HQControlCodec::finalGoawayId() { __builtin_trap() /* STUB: not implemented */; }

size_t HQControlCodec::generateGoaway(
    folly::IOBufQueue& writeBuf,
    StreamID minUnseenId,
    ErrorCode statusCode,
    std::unique_ptr<folly::IOBuf> /*debugData*/) { __builtin_trap() /* STUB: not implemented */; }

size_t HQControlCodec::generateSettings(folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

size_t HQControlCodec::generatePriority(folly::IOBufQueue& writeBuf,
                                        StreamID stream,
                                        HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

size_t HQControlCodec::generatePushPriority(folly::IOBufQueue& writeBuf,
                                            StreamID pushId,
                                            HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::hq
