/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>

#include <proxygen/lib/http/codec/compress/experimental/simulator/CompressionSimulator.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/CompressionUtils.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/HPACKScheme.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/QMINScheme.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/QPACKScheme.h>

#include <proxygen/lib/http/codec/compress/test/HTTPArchive.h>
#include <proxygen/lib/utils/TestUtils.h>
#include <proxygen/lib/utils/Time.h>

using namespace std;
using namespace folly;

namespace {

// This needs to be synchronized with HPACKEncoder::kAutoFlushThreshold.
const size_t kMTU = 1400;

const std::string kTestDir = getContainingDirectory(XLOG_FILENAME).str();

} // namespace

namespace proxygen::compress {

bool CompressionSimulator::readInputFromFileAndSchedule(
    const string& filename) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::run() { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::flushRequests(CompressionScheme* scheme) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::setupRequest(uint16_t index,
                                        HTTPMessage&& msg,
                                        std::chrono::milliseconds encodeDelay) { __builtin_trap() /* STUB: not implemented */; }

// Once per loop, each connection flushes it's encode blocks and schedules
// decodes based on how many packets the block occupies
void CompressionScheme::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::flushPacket(CompressionScheme* scheme) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::flushSchemePackets(CompressionScheme* scheme) { __builtin_trap() /* STUB: not implemented */; }

CompressionScheme* CompressionSimulator::getScheme(StringPiece domain) { __builtin_trap() /* STUB: not implemented */; }

unique_ptr<CompressionScheme> CompressionSimulator::makeScheme() { __builtin_trap() /* STUB: not implemented */; }

std::pair<FrameFlags, unique_ptr<IOBuf>> CompressionSimulator::encode(
    CompressionScheme* scheme, bool newPacket, uint16_t index) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::decode(CompressionScheme* scheme,
                                  FrameFlags flags,
                                  unique_ptr<IOBuf> encodedReq,
                                  SimStreamingCallback& cb) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::decodePacket(
    CompressionScheme* scheme,
    std::list<CompressionScheme::BlockInfo>& blocks) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::scheduleEvent(folly::Function<void()> f,
                                         std::chrono::milliseconds ms) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::sendAck(CompressionScheme* scheme,
                                   unique_ptr<CompressionScheme::Ack> ack) { __builtin_trap() /* STUB: not implemented */; }

void CompressionSimulator::recvAck(CompressionScheme* scheme,
                                   unique_ptr<CompressionScheme::Ack> ack) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds CompressionSimulator::deliveryDelay() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds CompressionSimulator::rtt() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds CompressionSimulator::one_half_rtt() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds CompressionSimulator::rxmitDelay() { __builtin_trap() /* STUB: not implemented */; }

bool CompressionSimulator::loss() { __builtin_trap() /* STUB: not implemented */; }

bool CompressionSimulator::delayed() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds CompressionSimulator::extraDelay() { __builtin_trap() /* STUB: not implemented */; }

uint32_t CompressionSimulator::minOOOThresh() { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::compress
