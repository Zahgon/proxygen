/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPTransaction.h>

#include <algorithm>
#include <folly/Conv.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/tracing/ScopedTraceSection.h>
#include <glog/logging.h>
#include <proxygen/lib/http/HTTPHeaderSize.h>
#include <proxygen/lib/http/RFC2616.h>
#include <proxygen/lib/http/codec/CodecProtocol.h>
#include <proxygen/lib/http/codec/webtransport/WebTransportFramer.h>
#include <proxygen/lib/http/session/HTTPSessionStats.h>
#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>
#include <sstream>

using folly::IOBuf;
using std::unique_ptr;

namespace proxygen {

namespace {
const int64_t kApproximateMTU = 1400;
const std::chrono::seconds kRateLimitMaxDelay(10);
const uint64_t kMaxBufferPerTxn = 65536;
constexpr uint32_t kMinThreshold = 128 * 1024;

using EgressSmEvent = proxygen::HTTPTransactionEgressSM::Event;
using IngressSmEvent = proxygen::HTTPTransactionIngressSM::Event;
using EgressSmState = proxygen::HTTPTransactionEgressSM::State;
using IngressSmState = proxygen::HTTPTransactionIngressSM::State;
using TxnBytesEvent = HTTPTransactionObserverInterface::TxnBytesEvent;

using namespace proxygen;
HTTPException stateMachineError(HTTPException::Direction dir, std::string msg) { __builtin_trap() /* STUB: not implemented */; }

inline ErrorCode getDefaultAbortErrorCode(bool isUpstream) { __builtin_trap() /* STUB: not implemented */; }

auto tryParseContentLength(const std::string& cl, const HTTPTransaction& txn) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

#define INVARIANT_RETURN(X, Y)                                            \
  if (!(X)) {                                                             \
    invariantViolation(                                                   \
        HTTPException(HTTPException::Direction::INGRESS_AND_EGRESS, #X)); \
    return Y;                                                             \
  }                                                                       \
  static_assert(true, "semicolon required")

#define INVARIANT(X)                                                      \
  if (!(X)) {                                                             \
    invariantViolation(                                                   \
        HTTPException(HTTPException::Direction::INGRESS_AND_EGRESS, #X)); \
    return;                                                               \
  }                                                                       \
  static_assert(true, "semicolon required")

uint64_t HTTPTransaction::egressBufferLimit_ = kMaxBufferPerTxn;

HTTPTransaction::HTTPTransaction(
    TransportDirection direction,
    HTTPCodec::StreamID id,
    uint32_t seqNo,
    Transport& transport,
    HTTP2PriorityQueueBase& egressQueue,
    folly::HHWheelTimer* timer,
    const folly::Optional<std::chrono::milliseconds>& defaultIdleTimeout,
    HTTPSessionStats* stats,
    bool useFlowControl,
    uint32_t receiveInitialWindowSize,
    uint32_t sendInitialWindowSize,
    http2::PriorityUpdate priority,
    folly::Optional<HTTPCodec::StreamID> assocId,
    bool setIngressTimeoutAfterEom)
    : deferredEgressBody_(folly::IOBufQueue::cacheChainLength()),
      direction_(direction),
      id_(id),
      seqNo_(seqNo),
      transport_(transport),
      wtTransportProvider_(&transport),
      stats_(stats),
      recvWindow_(receiveInitialWindowSize),
      sendWindow_(sendInitialWindowSize),
      egressQueue_(egressQueue),
      assocStreamId_(assocId),
      priority_(priority),
      ingressPaused_(false),
      egressPaused_(false),
      flowControlPaused_(false),
      handlerEgressPaused_(false),
      egressRateLimited_(false),
      useFlowControl_(useFlowControl),
      aborted_(false),
      deleting_(false),
      firstByteSent_(false),
      firstHeaderByteSent_(false),
      inResume_(false),
      isCountedTowardsStreamLimit_(false),
      ingressErrorSeen_(false),
      priorityFallback_(false),
      headRequest_(false),
      enableLastByteFlushedTracking_(false),
      wtConnectStream_(false),
      egressHeadersDelivered_(false),
      deferredNoError_(false),
      upgraded_(UpgradeStatus::None),
      idleTimeout_(defaultIdleTimeout),
      timer_(timer),
      setIngressTimeoutAfterEom_(setIngressTimeoutAfterEom),
      txnObserverAccessor_(this),
      txnObserverContainer_(&txnObserverAccessor_) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onDelayedDestroy(bool delayed) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::~HTTPTransaction() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressHeadersComplete(
    std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressHeadersComplete(
    std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::updateContentLengthRemaining(size_t len) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressBody(unique_ptr<IOBuf> chain, uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressBody(unique_ptr<IOBuf> chain, size_t len) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressChunkHeader(size_t length) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressChunkHeader(size_t length) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressChunkComplete() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressChunkComplete() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressTrailers(unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressTrailers(unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressUpgrade(UpgradeProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressUpgrade(UpgradeProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressEOM() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressEOM() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::isExpectingWindowUpdate() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::isExpectingIngress() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::updateReadTimeout() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::markIngressComplete() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::markEgressComplete() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::validateIngressStateTransition(IngressSmEvent event) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::validateEgressStateTransition(EgressSmEvent event) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::invariantViolation(HTTPException ex) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::abortAndDeliverError(ErrorCode codecError,
                                           const std::string& msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onError(const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::processIngressError(const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onGoaway(ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressTimeout() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressWindowUpdate(const uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onIngressSetSendWindow(const uint32_t newWindowSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressTimeout() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressHeaderFirstByte() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressBodyFirstByte() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressBodyLastByte() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressTrackedByte() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressLastByteAck(std::chrono::milliseconds latency) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onLastEgressHeaderByteAcked() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressBodyBytesAcked(uint64_t bodyOffset) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressBodyBytesTx(uint64_t bodyOffset) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressBodyDeliveryCanceled(uint64_t bodyOffset) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressTrackedByteEventTX(const ByteEvent& event) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressTrackedByteEventAck(const ByteEvent& event) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onEgressTransportAppRateLimited() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendHeadersWithOptionalEOM(const HTTPMessage& headers,
                                                 bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendHeadersWithEOM(const HTTPMessage& header) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendHeaders(const HTTPMessage& header) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendWtHeaders(
    const HTTPMessage& headers,
    WebTransportHandler::Ptr wtHandler,
    HttpWtClientCallbackPtr wtClientCb) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendBody(std::unique_ptr<folly::IOBuf> body) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::onWriteReady(const uint32_t maxEgress, double ratio) { __builtin_trap() /* STUB: not implemented */; }

// Send up to maxEgress body bytes, including pendingEOM if appropriate
size_t HTTPTransaction::sendDeferredBody(uint32_t maxEgress) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::maybeDelayForRateLimit() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::rateLimitTimeoutExpired() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPTransaction::maybeSendDeferredNoError() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendPadding(uint16_t bytes) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPTransaction::sendEOMNow() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPTransaction::sendBodyNow(std::unique_ptr<folly::IOBuf> body,
                                    size_t bodyLen,
                                    bool sendEom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendEOM() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendAbort() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendAbort(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPTransaction::sendAbortImpl(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::trackEgressBodyOffset(uint64_t offset,
                                            ByteEvent::EventFlags flags) { __builtin_trap() /* STUB: not implemented */; }

uint16_t HTTPTransaction::getDatagramSizeLimit() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::sendDatagram(std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<HTTPTransaction::ConnectionToken>
HTTPTransaction::getConnectionToken() const noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::pauseIngress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::resumeIngress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::pauseEgress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::resumeEgress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::setEgressRateLimit(uint64_t bitsPerSecond) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::notifyTransportPendingEgress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::updateHandlerPauseState() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::updateIngressCompressionInfo(
    const CompressionInfo& tableInfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::updateEgressCompressionInfo(
    const CompressionInfo& tableInfo) { __builtin_trap() /* STUB: not implemented */; }

const CompressionInfo& HTTPTransaction::getCompressionInfo() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::mustQueueIngress() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::checkCreateDeferredIngress() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::onPushedTransaction(HTTPTransaction* pushTxn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::setIdleTimeout(std::chrono::milliseconds idleTimeout) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

/*
 * TODO: when HTTPSession sends a SETTINGS frame indicating a
 * different initial window, it should call this function on all its
 * transactions.
 */
void HTTPTransaction::setReceiveWindow(uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::flushWindowUpdate() { __builtin_trap() /* STUB: not implemented */; }

int32_t HTTPTransaction::getRecvToAck() const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPTransaction& txn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::updateAndSendPriority(HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::checkIfEgressRateLimitedByUpstream() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::onDatagram(
    std::unique_ptr<folly::IOBuf> datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransportImpl::BidiStreamHandle HTTPTransaction::onWebTransportBidiStream(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

WebTransportImpl::StreamReadHandle* HTTPTransaction::onWebTransportUniStream(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::onWebTransportStopSending(HTTPCodec::StreamID id,
                                                uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::sendCloseWebTransportSessionCapsule(
    uint32_t errorCode, const std::string& errorMessage) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::checkForUpgrade(const HTTPMessage& msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransaction::hasBytesEventObservers() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransaction::emitBytesEvent(const TxnBytesEvent& event) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
