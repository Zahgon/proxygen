/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/QuicWtSession.h>

#include <quic/common/address/QuicSocketAddressBridge.h>

using namespace proxygen;
using namespace proxygen::detail;
using FCState = WebTransport::FCState;

namespace {
static constexpr uint64_t kMaxWtIngressBuf = 65'535;

WtStreamManager::WtConfig createQuicConfig() { __builtin_trap() /* STUB: not implemented */; }

struct QuicWtEventVisitor {
  quic::QuicSocket& quicSocket;
  H3ConnectStreamCallback* observer{nullptr};

  // operations map to QuicSocket invocations
  void operator()(WtStreamManager::ResetStream ev) const { __builtin_trap() /* STUB: not implemented */; }

  void operator()(WtStreamManager::StopSending ev) const { __builtin_trap() /* STUB: not implemented */; }

  // operations need to be serialized on the backing http/3 connect stream (if
  // exists).
  void operator()(WtStreamManager::CloseSession ev) const { __builtin_trap() /* STUB: not implemented */; }

  void operator()(WtStreamManager::MaxConnData ev) const { __builtin_trap() /* STUB: not implemented */; }
  void operator()(WtStreamManager::MaxStreamsBidi ev) const { __builtin_trap() /* STUB: not implemented */; }
  void operator()(WtStreamManager::MaxStreamsUni ev) const { __builtin_trap() /* STUB: not implemented */; }
  void operator()(WtStreamManager::DrainSession ev) const { __builtin_trap() /* STUB: not implemented */; }

  // not applicable to http/3-wt or quic-wt
  void operator()(WtStreamManager::MaxStreamData /*ev*/) const { __builtin_trap() /* STUB: not implemented */; }
};

uint64_t getQuicAppErrCode(const QuicError& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

const folly::SocketAddress& QuicWtSessionBase::getLocalAddress() const { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& QuicWtSessionBase::getPeerAddress() const { __builtin_trap() /* STUB: not implemented */; }

QuicWtSessionBase::QuicWtSessionBase(
    std::shared_ptr<quic::QuicSocket> quicSocket,
    WtHandlerPtr wtHandler,
    WtStreamManager::WtConfig wtConfig,
    H3ConnectStreamCallback* observer)
    : WtSessionBase(nullptr, sm_),
      quicSocket_(std::move(quicSocket)),
      wtHandler_(std::move(wtHandler)),
      priorityQueue_(std::make_unique<quic::HTTPPriorityQueue>()),
      sm_{quicSocket_->getNodeType() == quic::QuicNodeType::Server
              ? WtDir::Server
              : WtDir::Client,
          wtConfig,
          smCb_,
          smCb_,
          *priorityQueue_},
      observer_(observer) { __builtin_trap() /* STUB: not implemented */; }

QuicWtSessionBase::~QuicWtSessionBase() { __builtin_trap() /* STUB: not implemented */; }

auto QuicWtSessionBase::createWtEgressHandle(StreamId id) noexcept
    -> BidiStreamHandle { __builtin_trap() /* STUB: not implemented */; }

bool QuicWtSessionBase::hasEgressUniCredit() const noexcept { __builtin_trap() /* STUB: not implemented */; }
bool QuicWtSessionBase::hasEgressBidiCredit() const noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::StreamWriteHandle*, WebTransport::ErrorCode>
QuicWtSessionBase::createUniStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::BidiStreamHandle, WebTransport::ErrorCode>
QuicWtSessionBase::createBidiStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit>
QuicWtSessionBase::awaitUniStreamCredit() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit>
QuicWtSessionBase::awaitBidiStreamCredit() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWtSessionBase::sendDatagram(IoBufPtr datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWtSessionBase::closeSession(folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::onDatagram(IoBufPtr dgram) noexcept { __builtin_trap() /* STUB: not implemented */; }

// -- QuicReadCallback overrides --
void QuicWtSessionBase::QuicReadCallback::readAvailable(StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::QuicReadCallback::readError(StreamId id,
                                                    QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::QuicStopSendingCallback::onStopSending(
    StreamId id, quic::ApplicationErrorCode ec) noexcept { __builtin_trap() /* STUB: not implemented */; }

// -- StreamManagerCallback overrides --
void QuicWtSessionBase::StreamManagerCallback::readReady(
    WtStreamManager::WtReadHandle& rh) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::StreamManagerCallback::eventsAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::StreamManagerCallback::onNewPeerStream(
    uint64_t /*streamId*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

// -- StreamWriteCallback overrides --
void QuicWtSessionBase::onStreamWriteReady(quic::StreamId streamId,
                                           uint64_t /*maxToSend*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::onStreamWriteError(quic::StreamId id,
                                           QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::maybePauseIngress(
    WtStreamManager::WtReadHandle& handle) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSessionBase::maybeResumeIngress(
    WtStreamManager::WtReadHandle& handle) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool QuicWtSessionBase::acquireIngressStream(uint64_t id) noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * QuicWtSession implementation below. Most of the functionality is shared with
 * QuicWtSessionBase - however this derived class assumes ownership of all of
 * QuicSocket's streams, so it owns and installs a
 * QuicConnectionCallback. Similarly the destructor/::closeSession closes all
 * streams on the underlying QuicSocket via QuicSocket::close.
 */
QuicWtSession::QuicWtSession(std::shared_ptr<quic::QuicSocket> quicSocket,
                             std::unique_ptr<WebTransportHandler> wtHandler)
    : QuicWtSession(
          std::move(quicSocket),
          WtHandlerPtr{wtHandler.release(), WtHandlerDeleter{.owning = true}}) { __builtin_trap() /* STUB: not implemented */; }

QuicWtSession::QuicWtSession(std::shared_ptr<quic::QuicSocket> quicSocket,
                             WebTransportHandler* wtHandler)
    : QuicWtSession(
          std::move(quicSocket),
          WtHandlerPtr{wtHandler, WtHandlerDeleter{.owning = false}}) { __builtin_trap() /* STUB: not implemented */; }

QuicWtSession::QuicWtSession(std::shared_ptr<quic::QuicSocket> quicSocket,
                             WtHandlerPtr wtHandler)
    : QuicWtSessionBase(
          std::move(quicSocket), std::move(wtHandler), createQuicConfig()) { __builtin_trap() /* STUB: not implemented */; }

QuicWtSession::~QuicWtSession() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWtSession::closeSession(folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

// -- QuicConnectionCallback overrides --
void QuicWtSession::QuicConnectionCallback::onNewBidirectionalStream(
    StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onNewUnidirectionalStream(
    StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onConnectionEnd() noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onConnectionEnd(
    QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onConnectionError(
    QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onBidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicConnectionCallback::onUnidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWtSession::QuicDgramCallback::onDatagramsAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

H3WtSession::H3WtSession(std::shared_ptr<quic::QuicSocket> quicSocket,
                         std::unique_ptr<WebTransportHandler> wtHandler,
                         WtStreamManager::WtConfig wtConfig,
                         uint64_t connectStreamId,
                         H3ConnectStreamCallback& observer) noexcept
    : QuicWtSessionBase(
          std::move(quicSocket),
          WtHandlerPtr{wtHandler.release(), WtHandlerDeleter{.owning = true}},
          std::move(wtConfig),
          &observer),
      connectStreamId_(connectStreamId) { __builtin_trap() /* STUB: not implemented */; }

H3WtSession::~H3WtSession() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3WtSession::onWtSession(std::shared_ptr<WebTransport> wt) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode> H3WtSession::closeSession(
    folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode> H3WtSession::sendDatagram(
    IoBufPtr datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::StreamWriteHandle*, WebTransport::ErrorCode>
H3WtSession::createUniStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::BidiStreamHandle, WebTransport::ErrorCode>
H3WtSession::createBidiStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3WtSession::writeWtFramePrefix(uint64_t id) noexcept { __builtin_trap() /* STUB: not implemented */; }

auto H3WtSession::onConnMaxData(WtStreamManager::MaxConnData mcd) noexcept
    -> WtSmResult { __builtin_trap() /* STUB: not implemented */; }
auto H3WtSession::onMaxStreams(WtStreamManager::MaxStreamsUni ms) noexcept
    -> WtSmResult { __builtin_trap() /* STUB: not implemented */; }
auto H3WtSession::onMaxStreams(WtStreamManager::MaxStreamsBidi ms) noexcept
    -> WtSmResult { __builtin_trap() /* STUB: not implemented */; }
void H3WtSession::onDrainSession(WtStreamManager::DrainSession ds) noexcept { __builtin_trap() /* STUB: not implemented */; }
void H3WtSession::onCloseSession(WtStreamManager::CloseSession&& cs) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3ConnectStreamCallback::onEvent(WtStreamManager::Event&& ev) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
