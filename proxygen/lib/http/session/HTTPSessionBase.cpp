/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPSessionBase.h>

#include <proxygen/lib/http/session/ByteEventTracker.h>
#include <proxygen/lib/http/session/HTTPSessionController.h>
#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>
#include <proxygen/lib/http/webtransport/WebTransportSession.h>

#include <folly/io/async/EventBase.h>

using folly::SocketAddress;
using wangle::TransportInfo;

namespace proxygen {
std::atomic<uint32_t> HTTPSessionBase::kDefaultReadBufLimit{65536};
uint32_t HTTPSessionBase::maxReadBufferSize_ = 4000;
uint32_t HTTPSessionBase::egressBodySizeLimit_ = 4096;
uint32_t HTTPSessionBase::kDefaultWriteBufLimit = 65536;

HTTPSessionBase::HTTPSessionBase(const SocketAddress& localAddr,
                                 const SocketAddress& peerAddr,
                                 HTTPSessionController* controller,
                                 const TransportInfo& tinfo,
                                 InfoCallback* infoCallback,
                                 std::unique_ptr<HTTPCodec> codec,
                                 const WheelTimerInstance&,
                                 HTTPCodec::StreamID rootNodeId)
    : infoCallback_(infoCallback),
      transportInfo_(tinfo),
      codec_(std::move(codec)),
      localAddr_(localAddr),
      peerAddr_(peerAddr),
      controller_(controller),
      h2PrioritiesEnabled_(true) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionBase::~HTTPSessionBase() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::SlowConsumerTimer::arm(
    std::chrono::milliseconds window, uint64_t bodyBytesWrittenSnapshot) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::setSessionStats(HTTPSessionStats* stats) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::setRateLimitParams(
    RateLimiter::Type type,
    uint32_t maxEventsPerInterval,
    std::chrono::milliseconds intervalDuration) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::runDestroyCallbacks() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::onCodecChanged() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::initCodecHeaderIndexingStrategy() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSessionBase::onBodyImpl(std::unique_ptr<folly::IOBuf> chain,
                                 size_t length,
                                 uint16_t padding,
                                 HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSessionBase::notifyBodyProcessed(uint32_t bytes) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSessionBase::notifyEgressBodyBuffered(int64_t bytes, bool update) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::updateWriteBufSize(int64_t delta) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::onBodyBytesWritten(uint64_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::cancelSlowConsumerTimer() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::slowConsumerTimerExpired(
    uint64_t bodyBytesWrittenAtArm) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::updatePendingWrites() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::handleErrorDirectly(HTTPTransaction* txn,
                                          const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::Handler* HTTPSessionBase::getParseErrorHandler(
    HTTPTransaction* txn, const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::attachToSessionController() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::informSessionControllerTransportReady() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionBase::handleLastByteEvents(ByteEventTracker* byteEventTracker,
                                           HTTPTransaction* txn,
                                           size_t encodedSize,
                                           size_t byteOffset,
                                           bool piggybacked) { __builtin_trap() /* STUB: not implemented */; }

namespace {

constexpr std::string_view kWtNotSupported = "WebTransport not supported";
constexpr std::string_view kInvalidWtReq = "Invalid WebTransport request";
constexpr std::string_view kStreamFailed = "Failed to create stream";

folly::exception_wrapper makeHttpEx(const std::string& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

using WtReqResult = std::unique_ptr<HTTPMessage>;

} // namespace

folly::SemiFuture<std::unique_ptr<HTTPMessage>>
HTTPSessionBase::sendWebTransportRequest(
    const HTTPMessage& req, WebTransportHandler::Ptr wtHandler) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
