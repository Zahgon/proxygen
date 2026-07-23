/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPSession.h>

#include <chrono>
#include <fizz/protocol/AsyncFizzBase.h>
#include <folly/Conv.h>
#include <folly/CppAttributes.h>
#include <folly/Random.h>
#include <folly/io/Cursor.h>
#include <folly/tracing/ScopedTraceSection.h>
#include <memory>
#include <proxygen/lib/http/HTTPHeaderSize.h>
#include <proxygen/lib/http/codec/HTTP2Codec.h>
#include <proxygen/lib/http/codec/HTTPChecks.h>
#include <proxygen/lib/http/session/HTTPSessionController.h>
#include <proxygen/lib/http/session/HTTPSessionStats.h>
#include <proxygen/lib/http/webtransport/WebTransportSession.h>
#include <proxygen/lib/http/webtransport/WtUtils.h>
#include <wangle/acceptor/ConnectionManager.h>

using fizz::AsyncFizzBase;
using folly::AsyncSocket;
using folly::AsyncSocketException;
using folly::AsyncTransport;
using folly::IOBuf;
using folly::SocketAddress;
using std::pair;
using std::string;
using std::unique_ptr;
using wangle::TransportInfo;

namespace {
static const uint32_t kMinReadSize = 1460;
static const uint32_t kWriteReadyMax = 65536;

// Lower = higher latency, better prioritization
// Higher = lower latency, less prioritization
static const uint32_t kMaxWritesPerLoop = 32;

} // anonymous namespace

namespace proxygen {

HTTPSession::HTTPSession(folly::HHWheelTimer* wheelTimer,
                         AsyncTransport::UniquePtr sock,
                         const SocketAddress& localAddr,
                         const SocketAddress& peerAddr,
                         HTTPSessionController* controller,
                         unique_ptr<HTTPCodec> codec,
                         const TransportInfo& tinfo,
                         InfoCallback* infoCallback)
    : HTTPSession(WheelTimerInstance(wheelTimer),
                  std::move(sock),
                  localAddr,
                  peerAddr,
                  controller,
                  std::move(codec),
                  tinfo,
                  infoCallback) { __builtin_trap() /* STUB: not implemented */; }

HTTPSession::HTTPSession(const WheelTimerInstance& wheelTimer,
                         AsyncTransport::UniquePtr sock,
                         const SocketAddress& localAddr,
                         const SocketAddress& peerAddr,
                         HTTPSessionController* controller,
                         unique_ptr<HTTPCodec> codec,
                         const TransportInfo& tinfo,
                         InfoCallback* infoCallback)
    : HTTPSessionBase(localAddr,
                      peerAddr,
                      controller,
                      tinfo,
                      infoCallback,
                      std::move(codec),
                      wheelTimer,
                      HTTPCodec::StreamID(0)),
      writeTimeout_(this),
      sock_(std::move(sock)),
      wheelTimer_(wheelTimer),
      txnEgressQueue_(isHTTP2CodecProtocol(codec_->getProtocol())
                          ? WheelTimerInstance(wheelTimer)
                          : WheelTimerInstance(),
                      HTTPCodec::StreamID(0)),
      draining_(false),
      started_(false),
      writesDraining_(false),
      resetAfterDrainingWrites_(false),
      ingressError_(false),
      flowControlTimeout_(this),
      drainTimeout_(this),
      reads_(SocketState::PAUSED),
      writes_(SocketState::UNPAUSED),
      ingressUpgraded_(false),
      resetSocketOnShutdown_(false),
      inLoopCallback_(false),
      pendingPause_(false),
      writeBufSplit_(false),
      sessionObserverAccessor_(this),
      sessionObserverContainer_(&sessionObserverAccessor_) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setupCodec() { __builtin_trap() /* STUB: not implemented */; }

HTTPSession::~HTTPSession() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds HTTPSession::getDrainTimeout() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::startNow() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setByteEventTracker(
    std::shared_ptr<ByteEventTracker> byteEventTracker) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setSessionStats(HTTPSessionStats* stats) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setFlowControl(size_t initialReceiveWindow,
                                 size_t receiveStreamWindowSize,
                                 size_t receiveSessionWindowSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setEgressSettings(const SettingsList& inSettings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setMaxConcurrentIncomingStreams(uint32_t num) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setEgressBytesLimit(uint64_t bytesLimit) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::readTimeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::writeTimeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::flowControlTimeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::isBusy() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::notifyPendingEgress() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::notifyPendingShutdown() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::closeWhenIdle() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::immediateShutdown() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::dropConnection(const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::dumpConnectionState(uint8_t /*loglevel*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::isUpstream() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::isDownstream() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::getReadBuffer(void** buf, size_t* bufSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::readDataAvailable(size_t readSize) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::isBufferMovable() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::readBufferAvailable(std::unique_ptr<IOBuf> readBuf) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::processReadData() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::readEOF() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::readErr(const AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* HTTPSession::newPushedTransaction(
    HTTPCodec::StreamID assocStreamId,
    HTTPTransaction::PushHandler* handler,
    ProxygenError* error) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::getCodecSendWindowSize() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onMessageBegin(HTTPCodec::StreamID streamID,
                                 HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onPushMessageBegin(HTTPCodec::StreamID streamID,
                                     HTTPCodec::StreamID,
                                     HTTPMessage*) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onHeadersComplete(HTTPCodec::StreamID streamID,
                                    unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onBody(HTTPCodec::StreamID streamID,
                         unique_ptr<IOBuf> chain,
                         uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onChunkHeader(HTTPCodec::StreamID streamID, size_t length) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onChunkComplete(HTTPCodec::StreamID streamID) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onTrailersComplete(HTTPCodec::StreamID streamID,
                                     unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onMessageComplete(HTTPCodec::StreamID streamID,
                                    bool upgrade) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onError(HTTPCodec::StreamID streamID,
                          const HTTPException& error,
                          bool newTxn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onAbort(HTTPCodec::StreamID streamID, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onGoaway(uint64_t lastGoodStreamID,
                           ErrorCode code,
                           std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onPingRequest(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onPingReply(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onWindowUpdate(HTTPCodec::StreamID streamID,
                                 uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onPriority(HTTPCodec::StreamID streamID,
                             const HTTPPriority&) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onSetSendWindow(uint32_t windowSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onSetMaxInitiatedStreams(uint32_t maxTxns) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendSettings() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::pauseIngress(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::resumeIngress(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::transactionTimeout(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::sendHeaders(HTTPTransaction* txn,
                              const HTTPMessage& headers,
                              HTTPHeaderSize* size,
                              bool includeEOM) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::commonEom(HTTPTransaction* txn,
                            size_t encodedSize,
                            bool piggybacked) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendBody(HTTPTransaction* txn,
                             std::unique_ptr<folly::IOBuf> body,
                             bool includeEOM,
                             bool trackLastByteFlushed) noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t HTTPSession::takeBodyBytesForWrite(uint64_t writeLen) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendChunkHeader(HTTPTransaction* txn,
                                    size_t length) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendChunkTerminator(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onEgressMessageFinished(HTTPTransaction* txn, bool withRST) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::ShutdownTransportCallback::runSessionLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendPadding(HTTPTransaction* txn, uint16_t bytes) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendEOM(HTTPTransaction* txn,
                            const HTTPHeaders* trailers) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendAbort(HTTPTransaction* txn,
                              ErrorCode statusCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::changePriority(HTTPTransaction* /*txn*/,
                                   HTTPPriority /*pri*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendCertificateRequest(
    std::unique_ptr<folly::IOBuf> /*certificateRequestContext*/,
    std::vector<fizz::Extension> /*extensions*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::decrementTransactionCount(HTTPTransaction* txn,
                                            bool ingressEOM,
                                            bool egressEOM) { __builtin_trap() /* STUB: not implemented */; }

// This is a kludgy function because it requires the caller to remember
// the old value of pipelineStreamCount from before it calls
// decrementTransactionCount.  I'm trying to avoid yet more state in
// HTTPSession.  If decrementTransactionCount actually closed a stream
// and there is still a pipelinable stream, then it was pipelining
bool HTTPSession::maybeResumePausedPipelinedTransaction(size_t oldStreamCount,
                                                        uint32_t txnSeqn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::detach(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendWindowUpdate(HTTPTransaction* txn,
                                     uint32_t bytes) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HTTPSession::sendWTMaxData(uint64_t /*maxData*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HTTPSession::sendWTMaxStreams(uint64_t /*maxStreams*/, bool /*isBidi*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HTTPSession::sendWTStreamsBlocked(uint64_t /*maxStreams*/, bool /*isBidi*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
HTTPSession::sendWTDataBlocked(uint64_t /*maxData*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::usesEncodedApplicationErrorCodes() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::notifyIngressBodyProcessed(uint32_t bytes) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::notifyEgressBodyBuffered(int64_t bytes) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::getCurrentTransportInfoWithoutUpdate(
    TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::getCurrentTransportInfo(TransportInfo* tinfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::setHeaderIndexingStrategy(
    const HeaderIndexingStrategy* strat) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::getFlowControlInfo(HTTPTransaction::FlowControlInfo* info) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::Transport::Type HTTPSession::getSessionType() const noexcept { __builtin_trap() /* STUB: not implemented */; }

unique_ptr<IOBuf> HTTPSession::getNextToSend(bool* cork,
                                             bool* timestampTx,
                                             bool* timestampAck) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::runSessionLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::scheduleWrite() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::updateWriteCount() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::shutdownTransport(bool shutdownReads,
                                    bool shutdownWrites,
                                    const std::string& errorMsg,
                                    ProxygenError error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::shutdownTransportWithReset(ProxygenError errorCode,
                                             const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::shutdownRead() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::checkForShutdown() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::drain() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::drainImpl() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::shouldShutdown() const { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendPing() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSession::sendPing(uint64_t data) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::enablePingProbes(std::chrono::seconds interval,
                                   std::chrono::seconds timeout,
                                   bool extendIntervalOnIngress,
                                   bool immediate) { __builtin_trap() /* STUB: not implemented */; }

HTTPSession::PingProber::PingProber(HTTPSession& session,
                                    std::chrono::seconds interval,
                                    std::chrono::seconds timeout,
                                    bool extendIntervalOnIngress,
                                    bool immediate)
    : session_(session),
      interval_(interval),
      timeout_(timeout),
      extendIntervalOnIngress_(extendIntervalOnIngress) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::PingProber::startProbes() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::PingProber::cancelProbes() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::PingProber::refreshTimeout(bool onIngress) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::PingProber::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::PingProber::onPingReply(uint64_t pingVal) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* HTTPSession::findTransaction(HTTPCodec::StreamID streamID) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction* HTTPSession::createTransaction(
    HTTPCodec::StreamID streamID,
    const folly::Optional<HTTPCodec::StreamID>& assocStreamID,
    const http2::PriorityUpdate& priority,
    ProxygenError* error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::incrementOutgoingStreams(HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::incrementIncomingStreams(HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::writeSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::writeErr(size_t bytesWritten,
                           const AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onWriteCompleted() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onSessionParseError(const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onNewTransactionParseError(HTTPCodec::StreamID streamID,
                                             const HTTPException& error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::pauseReads() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::pauseReadsImpl() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::resumeReads() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::resumeReadsImpl() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::hasMoreWrites() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::errorOnAllTransactions(ProxygenError err,
                                         const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::errorOnTransactionIds(
    const std::vector<HTTPCodec::StreamID>& ids,
    ProxygenError err,
    const std::string& errorMsg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::errorOnTransactionId(HTTPCodec::StreamID id,
                                       const HTTPException& ex) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onConnectionSendWindowOpen() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onConnectionSendWindowClosed() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::invalidStream(HTTPCodec::StreamID stream, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onPingReplyLatency(int64_t latency) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onDeleteTxnByteEvent() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onEgressBuffered() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onEgressBufferCleared() { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::onTxnByteEventWrittenToBuf(const ByteEvent& event) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::isDetachable(bool checkSocket) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSession::invokeOnAllTransactions(
    folly::Function<void(HTTPTransaction*)> fn) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::supportsWebTransport() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSession::tryWtSession(HTTPTransaction& txn,
                               const HTTPMessage& msg,
                               bool eom) const noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
