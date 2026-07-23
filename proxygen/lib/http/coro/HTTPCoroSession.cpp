/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPCoroSession.h"
#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include <proxygen/lib/http/HTTPPriorityFunctions.h>
#include <proxygen/lib/http/codec/H3EarlyDataHandler.h>
#include <proxygen/lib/http/codec/HQUtils.h>
#include <proxygen/lib/http/codec/HTTPChecks.h>
#include <proxygen/lib/http/codec/HTTPParallelCodec.h>
#include <proxygen/lib/http/session/HTTPSessionStats.h>
#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>

#include <functional>

#include <folly/logging/xlog.h>
#include <quic/common/address/QuicSocketAddressBridge.h>
#include <quic/priority/HTTPPriorityQueue.h>
#include <quic/state/QuicStreamUtilities.h>
#include <wangle/acceptor/ConnectionManager.h>

#include <proxygen/lib/http/coro/util/CoroWtSession.h>

namespace {

using namespace proxygen;
using namespace proxygen::coro;

constexpr size_t kMinReadSize = 1460;
// 64 data (default fcw) + 9 byte stream headers for 100 (default) streams
constexpr uint32_t kWriteBufLimit = 65535 + 900;
constexpr uint64_t kMaxQuarterStreamId = (1ull << 60) - 1;

const quic::QuicError kHTTPNoError{
    quic::ApplicationErrorCode(HTTP3::ErrorCode::HTTP_NO_ERROR), ""};

const HTTPPriority kDefaultPriority{3, false};

//  ErrorCodes that can be generated from within HTTPStreamSource
HTTPErrorCode sourceCompleteErr2ErrorCode(HTTPErrorCode ec) { __builtin_trap() /* STUB: not implemented */; }

#define SESS_STATS(method, ...)                                           \
  if (sessionStats_) {                                                    \
    std::invoke(&HTTPSessionStats::method, sessionStats_, ##__VA_ARGS__); \
  }                                                                       \
  static_assert(true, "semicolon required")

void setSecureMsg(HTTPMessage& msg,
                  const wangle::TransportInfo& setupTransportInfo) { __builtin_trap() /* STUB: not implemented */; }

using CoroWtSession = proxygen::coro::detail::CoroWtSession;
class CoroWtSessionImpl : public CoroWtSession {
 public:
  using CoroWtSession::CoroWtSession;
  HTTPSessionContextPtr ka{}; // ensures session isn't destroyed before WtHandle
  const folly::SocketAddress& getLocalAddress() const noexcept override { __builtin_trap() /* STUB: not implemented */; }
  const folly::SocketAddress& getPeerAddress() const noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

constexpr std::string_view kWtNotSupported = "WebTransport not supported";
constexpr std::string_view kInvalidWtReq = "Invalid WebTransport request";

using WtReqResult = HTTPCoroSession::WtReqResult;
folly::coro::Task<WtReqResult> makeInternalEx(std::string_view err) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

using folly::coro::co_error;
using folly::coro::co_nothrow;
using folly::coro::co_withCancellation;

namespace proxygen::coro {

HTTPSource* getErrorResponse(uint16_t statusCode, const std::string& body) { __builtin_trap() /* STUB: not implemented */; }

struct HTTPCoroSession::WtHelper {
  HTTPCoroSession& sess;
  auto createEgressSource() const noexcept { __builtin_trap() /* STUB: not implemented */; }
  auto createHttpSourceTransport(detail::EgressSourcePtr&& egress,
                                 HTTPSourceHolder&& ingress) const noexcept { __builtin_trap() /* STUB: not implemented */; }
  auto createWtSession(std::unique_ptr<folly::coro::TransportIf> transport,
                       WebTransportHandler::Ptr wtHandler) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

struct HTTPCoroSession::StreamState {
 private:
  // Detach Criteria: source and egressCoro start as complete until the stream
  // enters a state where they are relevant.
  bool streamSourceComplete_ : 1;
  bool egressComplete_ : 1;
  bool egressCoroComplete_ : 1;

  bool deferredStopSending_ : 1;
  bool pendingEgressEOM_ : 1; // required for QUIC with no body

  // Egress State
  bool egressStarted_ : 1;

  bool isWtConnectStream_ : 1;

  enum class Upgrade : uint8_t {
    NONE,
    PENDING,
    UPGRADED
  } upgrade_{Upgrade::NONE};
  Window sendWindow_;
  HTTPBodyEventQueue bodyEventQueue_;
  folly::IOBufQueue* writeBuf_{nullptr};
  folly::IOBufQueue hqWriteBuf_{folly::IOBufQueue::cacheChainLength()};
  HTTPPriority priority_;
  uint64_t streamOffset_{0}; // total bytes including codec framing overhead

 public:
  HTTPStreamSource streamSource;
  struct {
    folly::CancellationSource ingress, egress;
  } cs;

  // handlers can only egress this status code on some ingress errors
  uint16_t errorStatusCode{0};

  // Push state - these are left public because the session usually
  // has to manipulate state of two streams at the same time (parent & push)

  // Only set for push streams
  std::optional<HTTPCodec::StreamID> parent;
  std::optional<uint64_t> currentPushID;

  constexpr static size_t kEgressBufferLimit = 65535;

  StreamState(folly::EventBase* evb,
              HTTPCodec::StreamID id,
              HTTPCoroSession& session,
              uint32_t sendFlowControlWindow,
              uint32_t recvFlowControlWindow,
              std::chrono::milliseconds readTimeout,
              std::chrono::milliseconds writeTimeout)
      : sendWindow_(sendFlowControlWindow),
        bodyEventQueue_(evb, id, session, kEgressBufferLimit, writeTimeout),
        streamSource(evb, id, session, recvFlowControlWindow, readTimeout) { __builtin_trap() /* STUB: not implemented */; }

  HTTPCodec::StreamID getID() const { __builtin_trap() /* STUB: not implemented */; }

  void setWriteBuf(folly::IOBufQueue* writeBuf) { __builtin_trap() /* STUB: not implemented */; }

  folly::IOBufQueue& getWriteBuf() { __builtin_trap() /* STUB: not implemented */; }

  void abortIngress(HTTPErrorCode err, std::string_view details = "") { __builtin_trap() /* STUB: not implemented */; }

  void setReadTimeout(std::chrono::milliseconds readTimeout) { __builtin_trap() /* STUB: not implemented */; }

  HTTPPriority getPriority() const { __builtin_trap() /* STUB: not implemented */; }

  void setPriority(HTTPPriority priority) { __builtin_trap() /* STUB: not implemented */; }

  uint64_t getStreamOffset() const { __builtin_trap() /* STUB: not implemented */; }

  void addToStreamOffset(uint64_t bytes) { __builtin_trap() /* STUB: not implemented */; }

  void initIngressPush(HTTPCodec::StreamID assocStreamID) { __builtin_trap() /* STUB: not implemented */; }

  void streamSourceActive() { __builtin_trap() /* STUB: not implemented */; }

  void startEgressCoro() { __builtin_trap() /* STUB: not implemented */; }

  // Returns true if there is an upgrade in progress or completed
  bool checkForUpgrade(const HTTPMessage& msg, bool isIngress) { __builtin_trap() /* STUB: not implemented */; }

  bool isUpgraded() const { __builtin_trap() /* STUB: not implemented */; }

  void markIngressAsHeadResponse() { __builtin_trap() /* STUB: not implemented */; }

  void markStreamSourceComplete() { __builtin_trap() /* STUB: not implemented */; }

  void markEgressComplete() { __builtin_trap() /* STUB: not implemented */; }

  void markEgressCoroComplete() { __builtin_trap() /* STUB: not implemented */; }

  bool canSendHeaders() const { __builtin_trap() /* STUB: not implemented */; }

  bool isEgressComplete() const { __builtin_trap() /* STUB: not implemented */; }

  bool isDetachable() const { __builtin_trap() /* STUB: not implemented */; }

  uint64_t observedBodyLength() const { __builtin_trap() /* STUB: not implemented */; }

  void setPendingEgressEOM() { __builtin_trap() /* STUB: not implemented */; }

  bool pendingEgressEOM() const { __builtin_trap() /* STUB: not implemented */; }

  bool isBodyQueueEmpty() const { __builtin_trap() /* STUB: not implemented */; }

  void setEgressSource(HTTPSource* source) { __builtin_trap() /* STUB: not implemented */; }

  void setErrorStatusCode(uint16_t statusCode) { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPHeaderEvent> nextHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPBodyEventQueue::ReadBodyResult> nextBodyEvent() { __builtin_trap() /* STUB: not implemented */; }

  void stopReading(HTTPErrorCode error) { __builtin_trap() /* STUB: not implemented */; }

  std::pair<HTTPBodyEvent, bool> nextEgressEvent(uint32_t maxToSend) { __builtin_trap() /* STUB: not implemented */; }

  folly::Expected<bool, folly::Unit> onWindowUpdate(uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

  void setSendWindow(uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

  bool isFlowControlBlocked() const { __builtin_trap() /* STUB: not implemented */; }

  void resetStream(const HTTPError& err) { __builtin_trap() /* STUB: not implemented */; }

  bool isStateReset() const { __builtin_trap() /* STUB: not implemented */; }

  void setExpectedEgressContentLength(const std::string& contentLen, bool eom) { __builtin_trap() /* STUB: not implemented */; }

  void skipEgressContentLengthValidation() { __builtin_trap() /* STUB: not implemented */; }

  void setDeferredStopSending(bool deferredStopSending) { __builtin_trap() /* STUB: not implemented */; }

  bool getDeferredStopSending() const { __builtin_trap() /* STUB: not implemented */; }

  bool isWtConnectStream() const { __builtin_trap() /* STUB: not implemented */; }
};

using quic::HTTPPriorityQueue;

CoroSessionHandle::CoroSessionHandle(HTTPCoroSession* session) noexcept
    : ctx_(session ? session->acquireKeepAlive() : HTTPSessionContextPtr{}) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession* CoroSessionHandle::get() noexcept { __builtin_trap() /* STUB: not implemented */; }

const HTTPCoroSession* CoroSessionHandle::get() const noexcept { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::HTTPCoroSession(folly::EventBase* eventBase,
                                 folly::SocketAddress localAddr,
                                 folly::SocketAddress peerAddr,
                                 std::unique_ptr<HTTPCodec> codec,
                                 wangle::TransportInfo tinfo,
                                 std::shared_ptr<HTTPHandler> handler)
    : eventBase_(eventBase),
      direction_(handler ? TransportDirection::DOWNSTREAM
                         : TransportDirection::UPSTREAM),
      localAddr_(std::move(localAddr)),
      peerAddr_(std::move(peerAddr)),
      codec_(std::move(codec)),
      handler_(std::move(handler)),
      setupTransportInfo_(std::move(tinfo)),
      sendWindow_(codec_->supportsSessionFlowControl()
                      ? codec_->getDefaultWindowSize()
                      : std::numeric_limits<int32_t>::max()),
      recvWindow_(codec_->supportsSessionFlowControl()
                      ? codec_->getDefaultWindowSize()
                      : std::numeric_limits<int32_t>::max()) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::~HTTPCoroSession() { __builtin_trap() /* STUB: not implemented */; }

HTTPQuicCoroSession::HTTPQuicCoroSession(
    std::shared_ptr<quic::QuicSocket> sock,
    std::unique_ptr<hq::HQMultiCodec> codec,
    wangle::TransportInfo tinfo,
    std::shared_ptr<HTTPHandler> handler)
    : HTTPCoroSession(sock->getEventBase()
                          ->getTypedEventBase<quic::FollyQuicEventBase>()
                          ->getBackingEventBase(),
                      quic::toFollySocketAddress(sock->getLocalAddress()),
                      quic::toFollySocketAddress(sock->getPeerAddress()),
                      std::move(codec),
                      std::move(tinfo),
                      std::move(handler)),
      quicSocket_(std::move(sock)),
      multiCodec_(static_cast<hq::HQMultiCodec*>(codec_.getChainEndPtr())),
      qpackEncoderCodec_(multiCodec_->getQPACKCodec(), *this),
      qpackDecoderCodec_(multiCodec_->getQPACKCodec(), *this),
      uniStreamDispatcher_(*this, direction_),
      bidiStreamDispatcher_(*this, direction_) { __builtin_trap() /* STUB: not implemented */; }
HTTPQuicCoroSession::~HTTPQuicCoroSession() = default;

void HTTPQuicCoroSession::setEarlyDataHandler(
    std::unique_ptr<H3EarlyDataHandler> handler) { __builtin_trap() /* STUB: not implemented */; }

CoroSessionHandle HTTPCoroSession::makeUpstreamCoroSession(
    std::unique_ptr<folly::coro::TransportIf> coroTransport,
    std::unique_ptr<HTTPCodec> codec,
    wangle::TransportInfo tinfo) { __builtin_trap() /* STUB: not implemented */; }

CoroSessionHandle HTTPCoroSession::makeDownstreamCoroSession(
    std::unique_ptr<folly::coro::TransportIf> coroTransport,
    std::shared_ptr<HTTPHandler> handler,
    std::unique_ptr<HTTPCodec> codec,
    wangle::TransportInfo tinfo) { __builtin_trap() /* STUB: not implemented */; }

CoroSessionHandle HTTPCoroSession::makeUpstreamCoroSession(
    std::shared_ptr<quic::QuicSocket> sock,
    std::unique_ptr<hq::HQMultiCodec> codec,
    wangle::TransportInfo tinfo) { __builtin_trap() /* STUB: not implemented */; }

CoroSessionHandle HTTPCoroSession::makeDownstreamCoroSession(
    std::shared_ptr<quic::QuicSocket> sock,
    std::shared_ptr<HTTPHandler> handler,
    std::unique_ptr<hq::HQMultiCodec> codec,
    wangle::TransportInfo tinfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::start() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::start() { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::setRateLimitParams(
    RateLimiter::Type type,
    uint32_t maxEventsPerInterval,
    std::chrono::milliseconds intervalDuration) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onPriority(quic::StreamId streamId,
                                     const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Calling sendPriority(pri) does both of the following:
 *  - Sends the priority_update frame to remote (server)
 *  - Sets the local egress priority to the same level
 */
size_t HTTPQuicCoroSession::sendPriority(quic::StreamId id, HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPQuicCoroSession::sendPushPriority(uint64_t pushId,
                                             HTTPPriority pri) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::createControlStream(
    hq::UnidirectionalStreamType streamType,
    folly::IOBufQueue& writeBuf,
    quic::StreamId& id) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::TaskWithExecutor<void> HTTPUniplexTransportSession::run() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPUniplexTransportSession::runImpl() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::sendPreface() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::applyEgressSettings() { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::StreamState& HTTPCoroSession::createNewStream(
    HTTPCodec::StreamID streamID, bool fromSendRequest) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::setupStreamWriteBuf(
    StreamState& stream, folly::IOBufQueue& sessionWriteBuf) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::setupStreamWriteBuf(StreamState& stream,
                                              folly::IOBufQueue& /*unused*/) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::StreamState* HTTPCoroSession::findStream(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::insertWithPriority(const StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onMessageBegin(HTTPCodec::StreamID streamID,
                                     HTTPMessage* /*msg*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::onPushMessageBegin(
    HTTPCodec::StreamID streamID,
    HTTPCodec::StreamID assocStreamID,
    HTTPMessage* /*promise*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onPushMessageBegin(HTTPCodec::StreamID pushID,
                                             HTTPCodec::StreamID streamID,
                                             HTTPMessage* /*promise*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onHeadersComplete(HTTPCodec::StreamID streamID,
                                        std::unique_ptr<HTTPMessage> msg
                                        /* bool eom!*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::streamHeadersComplete(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onHeadersComplete(HTTPCodec::StreamID streamID,
                                            std::unique_ptr<HTTPMessage> msg
                                            /* bool eom!*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::checkAndHandlePushPromiseComplete(
    StreamState& stream, std::unique_ptr<HTTPMessage>& msg) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::checkAndHandlePushPromiseComplete(
    StreamState& stream, std::unique_ptr<HTTPMessage>& msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchPushStream(quic::StreamId id,
                                             uint64_t pushID) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onBody(HTTPCodec::StreamID streamID,
                             std::unique_ptr<folly::IOBuf> chain,
                             uint16_t padding
                             /* bool eom!*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::handleIngressLimitExceeded(
    HTTPCodec::StreamID) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::handleIngressLimitExceeded(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onTrailersComplete(
    HTTPCodec::StreamID streamID, std::unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onMessageComplete(HTTPCodec::StreamID streamID,
                                        bool upgrade) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onError(HTTPCodec::StreamID streamID,
                              const HTTPException& error,
                              bool /*newTxn*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onAbort(HTTPCodec::StreamID streamID, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onResetStream(HTTPCodec::StreamID streamID,
                                    HTTPErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::deliverAbort(StreamState& stream,
                                   HTTPErrorCode error,
                                   std::string_view details) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::deliverAbort(StreamState& stream,
                                               HTTPErrorCode error,
                                               std::string_view details) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::deliverAbort(StreamState& stream,
                                       HTTPErrorCode error,
                                       std::string_view details) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onGoaway(uint64_t lastGoodStreamID,
                               ErrorCode code,
                               std::unique_ptr<folly::IOBuf> /*debugData*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::streamRefusedByGoaway(
    StreamState& stream, HTTPCodec::StreamID lastGoodStreamID) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::streamRefusedByGoaway(
    StreamState& stream, HTTPCodec::StreamID lastGoodStreamID) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::drainStarted() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::connectionError(
    HTTPErrorCode httpError,
    std::string msg,
    folly::Optional<HTTPErrorCode> streamError) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::handleConnectionError(HTTPErrorCode httpError,
                                                        std::string msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::handleConnectionError(HTTPErrorCode error,
                                                std::string msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::initiateDrain() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::closeWhenIdle() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::goawayTimeoutExpired() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::dropConnection(const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

int HTTPUniplexTransportSession::getAsyncTransportFD() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::getCurrentTransportInfo(wangle::TransportInfo* tinfo,
                                              bool setupFields) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::getCurrentTransportInfoImpl(
    wangle::TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::getCurrentTransportInfoImpl(
    wangle::TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::onWindowUpdate(HTTPCodec::StreamID streamID,
                                                 uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::onSetMaxInitiatedStreams(bool didSupport) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::onSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

// HTTPStreamSource::Callback
void HTTPCoroSession::bytesProcessed(HTTPCodec::StreamID id,
                                     size_t delta,
                                     size_t toAckStream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::bytesProcessed(HTTPCodec::StreamID id,
                                                 size_t delta,
                                                 size_t toAckStream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::bytesProcessed(HTTPCodec::StreamID id,
                                         size_t delta,
                                         size_t toAckStream) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::sendFlowControlUpdate(HTTPCodec::StreamID id,
                                                        size_t delta) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::sourceComplete(HTTPCodec::StreamID id,
                                     folly::Optional<HTTPError> error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::handleDeferredStopSending(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::handleDeferredStopSending(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::egressFinished(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSourceHolder> HTTPCoroSession::handleRequest(
    StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPCoroSession::readResponse(
    StreamState& stream,
    folly::coro::Task<HTTPSourceHolder> getRespSourceTask) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::ResponseState HTTPCoroSession::processResponseHeaderEvent(
    StreamState& stream, folly::Try<HTTPHeaderEvent> headerEvent) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::notifyHeaderWrite(StreamState& stream,
                                                    bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::notifyHeaderWrite(StreamState& stream, bool eom) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::handleWrite(HTTPCodec::StreamID id,
                                      folly::IOBufQueue& writeBuf,
                                      bool eom) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPCoroSession::transferBody(
    StreamState& stream, std::function<void()> guard) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::registerByteEvents(
    HTTPCodec::StreamID id,
    folly::Optional<uint64_t> streamByteOffset, // stream codec bytes
    folly::Optional<HTTPByteEvent::FieldSectionInfo> fsInfo,
    uint64_t bodyOffset,
    std::vector<HTTPByteEventRegistration>&& regs,
    bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::registerByteEvents(
    HTTPCodec::StreamID id,
    folly::Optional<uint64_t> streamByteOffset,
    folly::Optional<HTTPByteEvent::FieldSectionInfo> fsInfo,
    uint64_t bodyOffset,
    std::vector<HTTPByteEventRegistration>&& registrations,
    bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::notifyBodyWrite(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onDatagramsAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

uint16_t HTTPQuicCoroSession::getDatagramSizeLimit() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::sendDatagram(HTTPCodec::StreamID id,
                                       std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::transactionAttached() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::transactionDetached() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSourceHolder> HTTPCoroSession::sendRequest(
    HTTPSourceHolder requestSource) { __builtin_trap() /* STUB: not implemented */; }

folly::Try<HTTPCoroSession::RequestReservation>
HTTPCoroSession::reserveRequest() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPSourceHolder> HTTPCoroSession::sendRequest(
    HTTPSourceHolder requestSource, RequestReservation reservation) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPSourceHolder, HTTPError> HTTPCoroSession::sendRequest(
    RequestReservation reservation,
    const HTTPMessage& headers,
    HTTPSourceHolder bodySource) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPSourceHolder, HTTPError> HTTPCoroSession::sendRequestImpl(
    const HTTPMessage& headers,
    folly::Function<void(HTTPHeaderSize) noexcept>&& egressHeadersFn,
    std::vector<HTTPByteEventRegistration>&& byteEventRegistrations,
    HTTPSourceHolder bodySource) noexcept { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::StreamState* HTTPUniplexTransportSession::createReqStream() { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroSession::StreamState* HTTPQuicCoroSession::createReqStream() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPCoroSession::transferRequestBody(
    StreamState& stream, HTTPSourceHolder requestSource) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::egressResetStream(HTTPCodec::StreamID id,
                                        StreamState* stream,
                                        HTTPErrorCode error,
                                        bool fromSource,
                                        bool bidirectionalReset) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::generateResetStream(
    HTTPCodec::StreamID id,
    HTTPErrorCode error,
    bool fromSource,
    bool /*bidirectionalReset*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::generateResetStream(HTTPCodec::StreamID id,
                                              HTTPErrorCode error,
                                              bool fromSource,
                                              bool bidirectionalReset) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::generateStopSending(HTTPCodec::StreamID id,
                                              HTTPErrorCode error,
                                              bool fromSource) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::resetStreamState(StreamState& stream,
                                       const HTTPError& err) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::checkForDetach(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::eraseStream(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::eraseStream(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::handlePipeliningOnDetach() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::setSetting(SettingsId id, uint32_t value) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::setReadBufNewAllocSize(size_t size) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::sendPing() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::sendPing() { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::setConnectionFlowControl(
    uint32_t connFlowControl) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::setConnectionFlowControl(uint32_t connFlowControl) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::shouldContinueReadLooping() const { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPUniplexTransportSession::readLoop() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onNewBidirectionalStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onNewUnidirectionalStream(
    quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onStopSending(
    quic::StreamId id, quic::ApplicationErrorCode /*error*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onBidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onConnectionEnd() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::onConnectionError(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::TaskWithExecutor<void> HTTPQuicCoroSession::run() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::readLoop() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::runImpl() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::resetIdleTimeout() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::rejectStream(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<hq::BidirectionalStreamType>
HTTPQuicCoroSession::parseBidiStreamPreface(uint64_t preface) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchControlStream(
    quic::StreamId id,
    hq::UnidirectionalStreamType streamType,
    size_t toConsume) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchPushStream(quic::StreamId id,
                                             hq::PushId pushId,
                                             size_t toConsume) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::readControlStream(
    quic::StreamId id, hq::HQUnidirectionalCodec& codec, bool isQPACKEncoder) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchUniWTStream(quic::StreamId streamId,
                                              quic::StreamId /*sessionId*/,
                                              size_t /*toConsume*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchBidiWTStream(quic::StreamId streamId,
                                               quic::StreamId /*sessionId*/,
                                               size_t /*toConsume*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::dispatchRequestStream(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::StreamRCB::readAvailable(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::StreamRCB::processRead(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::StreamRCB::resumeRead(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::StreamRCB::readError(quic::StreamId id,
                                               quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::readLoop(
    quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::readLoopImpl(
    std::shared_ptr<StreamRCB> streamRCB, quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::handleWriteEventTimeout() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::resetOpenStreams(HTTPErrorCode error,
                                       std::string_view details) { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::cleanupAfterWriteError(
    const std::string& msg) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPCoroSession::waitForAllStreams() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::shouldContinueWriteLooping() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::shouldContinueWriteLooping() const { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPUniplexTransportSession::writeLoop() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::maybeEnableByteEvents() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::hasControlWrite() const { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPQuicCoroSession::writeLoop() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::writeControlStream(quic::StreamId id,
                                             folly::IOBufQueue& writeBuf) { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::registerControlDeliveryCallback(quic::StreamId id) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPUniplexTransportSession::addStreamBodyDataToWriteBuf(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::pair<HTTPCodec::StreamID, HTTPCodec::StreamID>, ErrorCode>
HTTPUniplexTransportSession::createEgressPushStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::pair<HTTPCodec::StreamID, HTTPCodec::StreamID>, ErrorCode>
HTTPQuicCoroSession::createEgressPushStream() { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaderSize HTTPCoroSession::addPushPromiseToWriteBuf(
    StreamState& stream, HTTPBodyEvent& bodyEvent) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::decrementPushStreamCount(const StreamState& stream,
                                               bool eomMarkedEgressComplete) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::isStreamFlowControlBlocked(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::isStreamFlowControlBlocked(StreamState& stream) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::ingressLimitExceeded(const StreamState& stream) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::shouldResumeIngress(const StreamState& stream,
                                          uint64_t delta) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPCoroSession::isDetachable() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::detachEvb() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::attachEvb(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPUniplexTransportSession::isDetachable() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::detachEvb() { __builtin_trap() /* STUB: not implemented */; }

void HTTPUniplexTransportSession::attachEvb(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPQuicCoroSession::isDetachable() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::detachEvb() { __builtin_trap() /* STUB: not implemented */; }

void HTTPQuicCoroSession::attachEvb(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCoroSession::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPCoroSession& session) { __builtin_trap() /* STUB: not implemented */; }

/**
 * Common logic that can be used by derived classes to validate both that
 * WebTransport is supported and request is valid. Although this function is a
 * Task (for derived classes to override as those will have asynchrony), it is
 * sychronously resolved and should only be checked for errors via co_awaitTry()
 */
folly::coro::Task<WtReqResult> HTTPCoroSession::sendWtReq(
    RequestReservation reservation,
    const HTTPMessage& msg,
    std::unique_ptr<WebTransportHandler>) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<WtReqResult> HTTPUniplexTransportSession::sendWtReq(
    RequestReservation reservation,
    const HTTPMessage& msg,
    std::unique_ptr<WebTransportHandler> wtHandler) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
