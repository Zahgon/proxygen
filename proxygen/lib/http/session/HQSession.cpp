/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQSession.h>

#include <proxygen/lib/http/HTTPPriorityFunctions.h>
#include <proxygen/lib/http/codec/H3EarlyDataHandler.h>
#include <proxygen/lib/http/codec/HQControlCodec.h>
#include <proxygen/lib/http/codec/HQStreamCodec.h>
#include <proxygen/lib/http/codec/HQUtils.h>
#include <proxygen/lib/http/codec/HTTPCodec.h>
#include <proxygen/lib/http/codec/HTTPCodecFilter.h>
#include <proxygen/lib/http/codec/QPACKDecoderCodec.h>
#include <proxygen/lib/http/codec/QPACKEncoderCodec.h>
#include <proxygen/lib/http/codec/webtransport/WebTransportFramer.h>
#include <proxygen/lib/http/session/HTTPSession.h>
#include <proxygen/lib/http/session/HTTPSessionStats.h>
#include <proxygen/lib/http/session/HTTPTransaction.h>
#include <proxygen/lib/http/session/WebTransportFilter.h>
#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>
#include <proxygen/lib/http/webtransport/HqWtSession.h>
#include <proxygen/lib/http/webtransport/WtUtils.h>

#include <folly/CppAttributes.h>
#include <folly/ScopeGuard.h>
#include <folly/io/IOBufQueue.h>
#include <folly/io/async/AsyncTransport.h>
#include <folly/io/async/DelayedDestructionBase.h>
#include <folly/io/async/HHWheelTimer.h>
#include <quic/QuicConstants.h>
#include <quic/common/BufUtil.h>
#include <quic/common/address/QuicSocketAddressBridge.h>
#include <quic/folly_utils/Utils.h>
#include <quic/logging/QLoggerConstants.h>
#include <sstream>
#include <wangle/acceptor/ConnectionManager.h>

namespace {
static const uint16_t kMaxReadsPerLoop = 16;

constexpr std::string_view kQuicProtocolName = "QUIC";
constexpr uint64_t kMaxQuarterStreamId = (1ull << 60) - 1;

using namespace proxygen::HTTP3;
bool noError(quic::QuicErrorCode error) { __builtin_trap() /* STUB: not implemented */; }

bool isVlogLevel(const quic::TransportErrorCode& code) { __builtin_trap() /* STUB: not implemented */; }

bool isVlogLevel(const quic::LocalErrorCode& code) { __builtin_trap() /* STUB: not implemented */; }

bool isVlogLevel(const quic::QuicErrorCode& error) { __builtin_trap() /* STUB: not implemented */; }

// handleSessionError is mostly setup to process application error codes
// that we want to send.  If we receive an application error code, convert to
// HTTP_CLOSED_CRITICAL_STREAM
quic::QuicErrorCode quicControlStreamError(quic::QuicErrorCode error) { __builtin_trap() /* STUB: not implemented */; }

quic::HTTPPriorityQueue::Priority toQuicPriority(
    const proxygen::HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

// Get the size of the WebTransport stream preface without actually encoding it
folly::Expected<size_t, quic::QuicError> getWebTransportPrefaceSize(
    proxygen::HTTPCodec::StreamID streamId, quic::StreamId wtSessionId) { __builtin_trap() /* STUB: not implemented */; }

// Returns the number of bytes written. 0 if error.
uint32_t writeWTStreamPrefaceToSock(
    quic::QuicSocket& sock,
    quic::StreamId wtStreamId,
    quic::StreamId wtSessionId,
    proxygen::hq::WebTransportStreamType streamType) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

using namespace proxygen::hq;

namespace proxygen {

const std::string kH3FBCurrentDraft("h3-fb-05");
const std::string kH3AliasV1("h3-alias-01");
const std::string kH3AliasV2("h3-alias-02");
const std::string kH3("h3");
const std::string kHQ("hq-interop");

// TODO: remove these constants, the library no longer negotiates them
const std::string kH3CurrentDraft("h3-29");
const std::string kHQCurrentDraft("hq-29");

const http2::PriorityUpdate hqDefaultPriority{
    .streamDependency = kSessionStreamId, .exclusive = false, .weight = 15};

HQSession::~HQSession() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::setEarlyDataHandler(
    std::unique_ptr<H3EarlyDataHandler> handler) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::setSessionStats(HTTPSessionStats* stats) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onNewBidirectionalStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::dispatchRequestStream(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::dispatchRequestStreamImpl(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onBidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onNewUnidirectionalStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onStopSending(quic::StreamId id,
                              quic::ApplicationErrorCode error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onKnob(uint64_t knobSpace,
                       uint64_t knobId,
                       quic::BufPtr knobBlob) { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::maybeRejectRequestAfterGoaway(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& HQSession::getLocalAddress() const noexcept { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& HQSession::getPeerAddress() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::onWriteCipherAvailableCommon() noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::onTransportReadyCommon() noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::createEgressControlStreams() { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::createEgressControlStream(UnidirectionalStreamType streamType) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQControlStream* FOLLY_NULLABLE
HQSession::createIngressControlStream(quic::StreamId id,
                                      UnidirectionalStreamType streamType) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<hq::HQUnidirectionalCodec> HQSession::createControlCodec(
    hq::UnidirectionalStreamType type, HQControlStream& controlStream) { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::getAndCheckApplicationProtocol() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionEnd(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionEnd() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionSetupError(quic::QuicError code) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionError(quic::QuicError code) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::getCurrentTransportInfo(wangle::TransportInfo* tinfo) { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::getCurrentTransportInfoWithoutUpdate(
    wangle::TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::getCurrentStreamTransportInfo(QuicStreamProtocolInfo* qspinfo,
                                              quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::sendPriority(HTTPCodec::StreamID id, HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::sendPushPriority(hq::PushId pushId, HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::changePriority(
    HTTPTransaction* txn, HTTPPriority httpPriority) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::writeBufferSize() const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::hasWriteBuffer() const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::hasPendingBody() const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::hasPendingEOM() const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::hasPendingEgress() const { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::wantsOnWriteReady(size_t canSend) const { __builtin_trap() /* STUB: not implemented */; }

void HQSession::drainImpl() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::sendGoaway() { __builtin_trap() /* STUB: not implemented */; }

quic::StreamId HQSession::getGoawayStreamId() { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::sendSettings() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::notifyPendingShutdown() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::closeWhenIdle() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::dropConnection(const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::dropConnectionAsync(quic::QuicError errorCode,
                                    ProxygenError proxygenError) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::dropConnectionSync(quic::QuicError errorCode,
                                   ProxygenError proxygenError) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::checkForShutdown() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::errorOnTransactionId(quic::StreamId id,
                                     const HTTPException& ex) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::errorOnTransaction(
    ProxygenError err, const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::errorOnTransaction(
    const HTTPException& ex) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* FOLLY_NULLABLE
HQSession::findNonDetachedStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* FOLLY_NULLABLE
HQSession::findStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* FOLLY_NULLABLE
HQSession::findIngressStream(quic::StreamId streamId, bool includeDetached) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* FOLLY_NULLABLE
HQSession::findEgressStream(quic::StreamId streamId, bool includeDetached) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* FOLLY_NULLABLE
HQSession::findStreamImpl(quic::StreamId streamId,
                          bool includeEgress,
                          bool includeIngress,
                          bool includeDetached) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQControlStream* FOLLY_NULLABLE
HQSession::findControlStream(UnidirectionalStreamType streamType) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQControlStream* FOLLY_NULLABLE
HQSession::findControlStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::eraseStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::runSessionLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::readDataProcessed() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::scheduleWrite() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::WriteScheduler::runSessionLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::scheduleLoopCallback(bool thisIteration) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::resumeReads(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::resumeReads() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::pauseReads(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::pauseReads() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::readAvailable(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::readError(quic::StreamId id, quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<UnidirectionalStreamType> HQSession::parseUniStreamPreface(
    uint64_t preface) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::readControlStream(HQControlStream* ctrlStream) { __builtin_trap() /* STUB: not implemented */; }

// Dispatcher method implementation
void HQSession::dispatchControlStream(quic::StreamId id,
                                      hq::UnidirectionalStreamType type,
                                      size_t toConsume) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::rejectStream(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::cleanupPendingStreams() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::clearStreamCallbacks(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::controlStreamReadAvailable(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::controlStreamReadError(quic::StreamId id,
                                       const quic::QuicError& error) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::readRequestStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::processReadData() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::headersComplete(HTTPMessage* /*msg*/) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::applySettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onGoaway(uint64_t minUnseenId,
                         ErrorCode code,
                         std::unique_ptr<folly::IOBuf> /* debugData */) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onPriority(quic::StreamId streamId, const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onPushPriority(hq::PushId pushId, const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::notifyEgressBodyBuffered(int64_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onFlowControlUpdate(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionWriteReady(uint64_t maxToSend) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onConnectionWriteError(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t HQSession::writeControlStreams(uint64_t maxEgress) { __builtin_trap() /* STUB: not implemented */; }

uint64_t HQSession::controlStreamWriteImpl(HQControlStream* ctrlStream,
                                           uint64_t maxEgress) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::handleSessionError(HQStreamBase* stream,
                                   StreamDirection streamDir,
                                   quic::QuicErrorCode err,
                                   ProxygenError proxygenError) { __builtin_trap() /* STUB: not implemented */; }

uint64_t HQSession::writeRequestStreams(uint64_t maxEgress) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::handleWriteError(HQStreamTransportBase* hqStream,
                                 quic::QuicErrorCode err) { __builtin_trap() /* STUB: not implemented */; }

template <typename WriteFunc, typename DataType>
size_t HQSession::handleWrite(WriteFunc writeFunc,
                              HQStreamTransportBase* hqStream,
                              DataType dataType,
                              size_t dataChainLen,
                              bool sendEof) { __builtin_trap() /* STUB: not implemented */; }

uint64_t HQSession::requestStreamWriteImpl(HQStreamTransportBase* hqStream,
                                           uint64_t maxEgress,
                                           double ratio) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onDeliveryAck(quic::StreamId id,
                              uint64_t offset,
                              std::chrono::microseconds rtt) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onCanceled(quic::StreamId id, uint64_t /*offset*/) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQControlStream::onDeliveryAck(
    quic::StreamId id, uint64_t /*offset*/, std::chrono::microseconds /*rtt*/) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQControlStream::onCanceled(quic::StreamId id,
                                            uint64_t /*offset*/) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onGoawayAck() { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransport* FOLLY_NULLABLE
HQSession::createStreamTransport(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<HTTPCodec> HQSession::createCodec(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase::HQStreamTransportBase(
    HQSession& session,
    TransportDirection direction,
    quic::StreamId streamId,
    uint32_t seqNo,
    const WheelTimerInstance& wheelTimer,
    HTTPSessionStats* stats,
    http2::PriorityUpdate priority,
    folly::Optional<HTTPCodec::StreamID> parentTxnId,
    folly::Optional<hq::UnidirectionalStreamType> type)
    : HQStreamBase(session, session.codec_, type),
      HTTP2PriorityQueueBase(kSessionStreamId),
      txn_(direction,
           static_cast<HTTPCodec::StreamID>(streamId),
           seqNo,
           *this,
           *this,
           wheelTimer.getWheelTimer(),
           wheelTimer.getDefaultTimeout(),
           stats,
           false, // useFlowControl
           0,     // receiveInitialWindowSize
           0,     // sendInitialWindowSize,
           priority,
           parentTxnId,
           session_.setIngressTimeoutAfterEom_),
      byteEventTracker_(nullptr, session.getQuicSocket(), streamId) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::initCodec(
    std::unique_ptr<HTTPCodec> codec, const std::string& where) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::initIngress(const std::string& where) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* FOLLY_NULLABLE
HQSession::newTransaction(HTTPTransaction::Handler* handler) {
  VLOG(4) << __func__ << " sess=" << *this;
  setStreamLimitExceeded(false);

  if (drainState_ == DrainState::CLOSE_SENT ||
      drainState_ == DrainState::FIRST_GOAWAY ||
      drainState_ == DrainState::DONE) {
    VLOG(4) << __func__ << " newTransaction after drain: " << *this;
    return nullptr;
  }
  if (!sock_->good()) {
    VLOG(4) << __func__ << " newTransaction after sock went bad: " << this;
    return nullptr;
  }

  // TODO stream limit handling
  auto quicStreamId = sock_->createBidirectionalStream();
  if (!quicStreamId) {
    VLOG(2) << __func__ << " failed to create new stream: " << this;
    setStreamLimitExceeded(true);
    return nullptr;
  }

  auto hqStream = createStreamTransport(quicStreamId.value());

  if (quicStreamId.value() == 0 && version_ == HQVersion::HQ) {
    // generate grease frame
    auto writeGreaseFrameResult = hq::writeGreaseFrame(hqStream->writeBuf_);
    if (!writeGreaseFrameResult) {
      VLOG(2) << __func__ << " failed to create grease frame: " << *this;
      return nullptr;
    }
  }

  if (hqStream) {
    // DestructorGuard dg(this);
    hqStream->txn_.setHandler(CHECK_NOTNULL(handler));
    sock_->setReadCallback(quicStreamId.value(), this);
    if (ingressLimitExceeded()) {
      sock_->pauseRead(quicStreamId.value());
    }
    return &hqStream->txn_;
  } else {
    VLOG(3) << __func__ << "Failed to create new transaction on "
            << quicStreamId.value();
    abortStream(HTTPException::Direction::INGRESS_AND_EGRESS,
                quicStreamId.value(),
                HTTP3::ErrorCode::HTTP_INTERNAL_ERROR);
    return nullptr;
  }
}

void HQSession::startNow() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::checkForDetach() { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::getCurrentTransportInfo(
    wangle::TransportInfo* tinfo) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::Transport::Type
HQSession::HQStreamTransportBase::getSessionType() const noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::detachStreamTransport(HQStreamTransportBase* hqStream) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQControlStream::processReadData() { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransportBase::processReadData() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::setPriority(quic::QuicSocket& sock,
                                                   quic::StreamId streamId,
                                                   proxygen::HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

// This method can be invoked via several paths:
//  - last header in the response has arrived
//  - triggered by QPACK
//  - push promise has arrived
//  - 1xx information header (e.g. 100 continue)
// The method is safe to use in all the above scenarios
// see specific comments in the method body
void HQSession::HQStreamTransportBase::onHeadersComplete(
    HTTPCodec::StreamID streamID, std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::transactionTimeout(
    HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::abortStream(HTTPException::Direction dir,
                            quic::StreamId id,
                            HTTP3::ErrorCode err) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::abortStream(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::updatePriority(
    const HTTPMessage& headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint64_t, uint64_t>
HQSession::HQStreamTransportBase::generateHeadersCommon(
    quic::StreamId streamId,
    const HTTPMessage& headers,
    bool includeEOM,
    HTTPHeaderSize* size) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::sendHeaders(HTTPTransaction* txn,
                                                   const HTTPMessage& headers,
                                                   HTTPHeaderSize* size,
                                                   bool includeEOM) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendEOM(
    HTTPTransaction* txn, const HTTPHeaders* trailers) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendAbort(
    HTTPTransaction* txn, ErrorCode errorCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendAbortImpl(HTTP3::ErrorCode code,
                                                       std::string errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::abortIngress() { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::abortEgress(bool checkForDetach) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQControlStream::onError(HTTPCodec::StreamID streamID,
                                         const HTTPException& error,
                                         bool /* newTxn */) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onError(HTTPCodec::StreamID streamID,
                                               const HTTPException& error,
                                               bool /* newTxn */) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onResetStream(HTTP3::ErrorCode errorCode,
                                                     HTTPException ex) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::notifyPendingEgress() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::coalesceEOM(size_t encodedBodyBytes) { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendBody(
    HTTPTransaction* txn,
    std::unique_ptr<folly::IOBuf> body,
    bool includeEOM,
    bool /* trackLastByteFlushed */) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendChunkHeader(
    HTTPTransaction* txn, size_t length) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendChunkTerminator(
    HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HQSession::HQStreamTransportBase::sendPadding(
    HTTPTransaction* txn, uint16_t padding) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onMessageBegin(
    HTTPCodec::StreamID streamID, HTTPMessage* /* msg */) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::trackEgressBodyOffset(
    uint64_t bodyOffset, proxygen::ByteEvent::EventFlags eventFlags) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::armStreamByteEventCb(
    uint64_t streamOffset, quic::ByteEvent::Type type) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::armEgressHeadersAckCb(
    uint64_t streamOffset) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::armEgressBodyCallbacks(
    uint64_t bodyOffset,
    uint64_t streamOffset,
    proxygen::ByteEvent::EventFlags eventFlags) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::handleHeadersAcked(
    uint64_t streamOffset) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::handleBodyEvent(
    uint64_t streamOffset, quic::ByteEvent::Type type) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::handleBodyEventCancelled(
    uint64_t streamOffset, quic::ByteEvent::Type) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onByteEvent(quic::ByteEvent byteEvent) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onByteEventCanceled(
    quic::ByteEventCancellation cancellation) { __builtin_trap() /* STUB: not implemented */; }

// Methods specific to StreamTransport subclasses
void HQSession::HQStreamTransportBase::onPushMessageBegin(HTTPCodec::StreamID,
                                                          HTTPCodec::StreamID,
                                                          HTTPMessage*) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* HQSession::findWTSessionOrAbort(
    quic::StreamId sessionID, quic::StreamId streamID) { __builtin_trap() /* STUB: not implemented */; }

// Peer initiated Uni WT streams
void HQSession::dispatchUniWTStream(quic::StreamId streamID,
                                    quic::StreamId sessionID,
                                    size_t toConsume) { __builtin_trap() /* STUB: not implemented */; }

// Peer initiated Bidi WT streams
void HQSession::dispatchBidiWTStream(HTTPCodec::StreamID streamID,
                                     HTTPCodec::StreamID sessionID,
                                     size_t toConsume) { __builtin_trap() /* STUB: not implemented */; }

// Methods specific to StreamTransport subclasses
//
//

// Request-stream implementation of the "sendPushPromise"
// HQEgressPushStream::sendPushPromise calls this
void HQSession::HQStreamTransport::sendPushPromise(
    HTTPTransaction* txn,
    folly::Optional<hq::PushId> pushId,
    const HTTPMessage& headers,
    HTTPHeaderSize* size,
    bool includeEOM) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* FOLLY_NULLABLE
HQSession::HQStreamTransport::newPushedTransaction(
    HTTPCodec::StreamID parentRequestStreamId,
    HTTPTransaction::PushHandler* handler,
    ProxygenError* error) noexcept {

  CHECK_EQ(parentRequestStreamId, txn_.getID());

  return session_.newPushedTransaction(
      parentRequestStreamId, // stream id of the egress push stream
      handler,
      error);
}

void HQSession::HQStreamTransport::onPushPromiseHeadersComplete(
    hq::PushId, HTTPCodec::StreamID, std::unique_ptr<HTTPMessage>) { __builtin_trap() /* STUB: not implemented */; }

void HQSession::onDatagramsAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

uint16_t HQSession::HQStreamTransport::getDatagramSizeLimit() const noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::sendDatagram(
    std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPCodec::StreamID, WebTransport::ErrorCode>
HQSession::HQStreamTransport::newWebTransportBidiStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPCodec::StreamID, WebTransport::ErrorCode>
HQSession::HQStreamTransport::newWebTransportUniStream() { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransport::canCreateUniStream() { __builtin_trap() /* STUB: not implemented */; }

bool HQSession::HQStreamTransport::canCreateBidiStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::FCState, WebTransport::ErrorCode>
HQSession::HQStreamTransport::sendWebTransportStreamData(
    HTTPCodec::StreamID id,
    std::unique_ptr<folly::IOBuf> data,
    bool eof,
    WebTransport::ByteEventCallback* deliveryCallback) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::sendWTMaxData(uint64_t maxData) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::notifyPendingWriteOnStream(
    HTTPCodec::StreamID id, quic::StreamWriteCallback* wcb) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::resetWebTransportEgress(HTTPCodec::StreamID id,
                                                      uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::setWebTransportStreamPriority(
    HTTPCodec::StreamID id, quic::PriorityQueue::Priority pri) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::pauseWebTransportIngress(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::resumeWebTransportIngress(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HQSession::HQStreamTransport::stopReadingWebTransportIngress(
    HTTPCodec::StreamID id, folly::Optional<uint32_t> errorCode) { __builtin_trap() /* STUB: not implemented */; }

// if this was a wt upgrade, installs the wt handler on txn
bool HQSession::HQStreamTransportBase::tryWtSession(HTTPTransaction& txn,
                                                    const HTTPMessage& msg,
                                                    bool eom) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::onResponse() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQSession::HQStreamTransportBase::DatagramScheduler::
    deliverBufferedDatagrams() noexcept { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HQSession& session) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, HQSession::DrainState drainState) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
