/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>
#include <proxygen/lib/http/codec/HTTPSettings.h>
#include <proxygen/lib/http/webtransport/WtUtils.h>
#include <quic/codec/QuicInteger.h>

namespace {
constexpr uint64_t kWtInitMaxData = std::numeric_limits<uint16_t>::max();
constexpr uint64_t kWtInitMaxStreams = 10;

static constexpr std::string_view kWtEventVisitor = "WtEventVisitor";
using WtErrCode = proxygen::WebTransport::ErrorCode;
using WtStreamManager = proxygen::detail::WtStreamManager;
using StreamWriteHandle = proxygen::WebTransport::StreamWriteHandle;
using StreamReadHandle = proxygen::WebTransport::StreamReadHandle;
using BidiStreamHandle = proxygen::WebTransport::BidiStreamHandle;
using StreamData = proxygen::WebTransport::StreamData;
using FCState = proxygen::WebTransport::FCState;

template <class T>
struct WtExpected {
  using Type = folly::Expected<T, proxygen::WebTransport::ErrorCode>;
};

folly::Promise<folly::Unit> makeEmptyPromise() { __builtin_trap() /* STUB: not implemented */; }

folly::Promise<folly::Unit> resetPromise(
    folly::Promise<folly::Unit>& p) noexcept { __builtin_trap() /* STUB: not implemented */; }

// TODO(@damlaj): after migration/consolidation to QuicWtSession is complete,
// replace all hq::writeWTStreamPreface to WtUtils writeWtFramePrefix
enum class WtFramePrefix : uint8_t { Uni = 0x54, Bidi = 0x41 };
void writeWtFramePrefix(folly::IOBufQueue& q,
                        WtFramePrefix prefix,
                        uint64_t connectStreamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

}; // namespace

namespace proxygen::detail {

// sets default egress h2 wt http settings if ENABLE_CONNECT_PROTOCOL set
void setEgressWtHttpSettings(HTTPSettings* settings) noexcept { __builtin_trap() /* STUB: not implemented */; }

// sets default egress h3 wt http settings if ENABLE_CONNECT_PROTOCOL set
void setEgressWtH3Settings(HTTPSettings& settings) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtConfig getWtConfig(const HTTPSettings* ingress,
                                      const HTTPSettings* egress) { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtConfig getH3WtConfig(const HTTPSettings* ingress,
                                        const HTTPSettings* egress) { __builtin_trap() /* STUB: not implemented */; }

bool supportsH2Wt(
    std::initializer_list<const HTTPSettings*> settings) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool supportsH3Wt(TransportDirection dir,
                  const HTTPSettings* ingress,
                  const HTTPSettings* egress) noexcept { __builtin_trap() /* STUB: not implemented */; }

void writeWtUniFramePrefix(folly::IOBufQueue& q,
                           uint64_t connectStreamId) noexcept { __builtin_trap() /* STUB: not implemented */; }
void writeWtBidiFramePrefix(folly::IOBufQueue& q,
                            uint64_t connectStreamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::ResetStream rst) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::StopSending ss) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::MaxConnData md) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::MaxStreamData msd) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::MaxStreamsBidi ms) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(
    WtStreamManager::MaxStreamsUni ms) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(WtStreamManager::DrainSession) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtEventVisitor::operator()(WtStreamManager::CloseSession cs) noexcept { __builtin_trap() /* STUB: not implemented */; }

// WtCapsuleCallback
void WtCapsuleCallback::onPadding(PaddingCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onResetStream(WTResetStreamCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onStopSending(WTStopSendingCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onStream(WTStreamCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onMaxData(WTMaxDataCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onMaxStreamData(WTMaxStreamDataCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onMaxStreamsBidi(WTMaxStreamsCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onMaxStreamsUni(WTMaxStreamsCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onDataBlocked(WTDataBlockedCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onStreamDataBlocked(
    WTStreamDataBlockedCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onStreamsBlockedBidi(WTStreamsBlockedCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onStreamsBlockedUni(WTStreamsBlockedCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onDatagram(DatagramCapsule dgram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onCloseSession(
    CloseWebTransportSessionCapsule c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onDrainSession(
    DrainWebTransportSessionCapsule) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onCapsule(uint64_t capsuleType,
                                  uint64_t capsuleLength) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtCapsuleCallback::onConnectionError(CapsuleCodec::ErrorCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

NotifyPeerStreamsGuard::~NotifyPeerStreamsGuard() noexcept { __builtin_trap() /* STUB: not implemented */; }

WtSessionBase::WtSessionBase(folly::EventBase* evb,
                             WtStreamManager& sm) noexcept
    : evb_{evb},
      sm_{sm},
      awaitUniCredit_{makeEmptyPromise()},
      awaitBidiCredit_{makeEmptyPromise()} { __builtin_trap() /* STUB: not implemented */; }

WtExpected<StreamWriteHandle*>::Type WtSessionBase::createUniStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<BidiStreamHandle>::Type WtSessionBase::createBidiStream() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit> WtSessionBase::awaitUniStreamCredit() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit> WtSessionBase::awaitBidiStreamCredit() noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::SemiFuture<StreamData>>::Type WtSessionBase::readStreamData(
    StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<FCState>::Type WtSessionBase::writeStreamData(
    StreamId id,
    IoBufPtr data,
    bool fin,
    ByteEventCallback* byteEventCallback) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::resetStream(
    StreamId id, uint32_t error) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::setPriority(
    uint64_t streamId, quic::PriorityQueue::Priority priority) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::setPriorityQueue(
    std::unique_ptr<quic::PriorityQueue>) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::SemiFuture<StreamId>>::Type WtSessionBase::awaitWritable(
    StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::stopSending(
    StreamId id, uint32_t error) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::sendDatagram(
    IoBufPtr datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

quic::TransportInfo WtSessionBase::getTransportInfo() const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type WtSessionBase::closeSession(
    folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtSessionBase::onBidiStreamCreditAvail() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtSessionBase::onUniStreamCreditAvail() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::detail
