/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/qmux/QmuxSession.h>

#include <folly/io/coro/Transport.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/transport/qmux/QmuxCodec.h>

namespace {
using namespace proxygen::qmux;

constexpr uint64_t kStreamFrameOverhead = 17;
constexpr uint64_t kTargetTransportWriteBytes = 65'535;

void flushRecord(folly::IOBufQueue& recordBuf, folly::IOBufQueue& egressBuf) { __builtin_trap() /* STUB: not implemented */; }

bool appendFrameToRecord(folly::IOBufQueue& recordBuf,
                         folly::IOBufQueue& egressBuf,
                         folly::IOBufQueue& frameBuf,
                         uint64_t recordPayloadLimit) { __builtin_trap() /* STUB: not implemented */; }

//////// QmuxEventVisitor ////////

// Inherits shared event→frame serialization from WtEventVisitor, overrides
// only the two events that differ: DrainSession (no-op) and CloseSession
// (writes QxConnectionClose instead of WT capsule).
struct QmuxEventVisitor : proxygen::detail::WtEventVisitor {
  using WtEventVisitor::operator();

  void operator()(WtStreamManager::DrainSession) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  void operator()(WtStreamManager::CloseSession cs) noexcept { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

namespace proxygen::qmux {

//////// QmuxCallback ////////

// Extends QmuxCodec::Callback (which inherits WtCapsuleCallback's shared
// frame→WtStreamManager bridging). Only adds QMUX-specific callbacks and
// overrides onConnectionError.
class QmuxCallback : public QmuxCodec::Callback {
 public:
  QmuxCallback(WtStreamManager& sm,
               proxygen::detail::WtSessionBase& wtSess,
               QmuxSession& session)
      : QmuxCodec::Callback(sm, wtSess), session_(session) { __builtin_trap() /* STUB: not implemented */; }

  // QMUX-specific callbacks
  void onConnectionClose(QxConnectionClose c) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  // QmuxConnector consumes the initial transport parameters before QmuxSession
  // runs, so any TP frame reaching the steady-state codec is a peer protocol
  // violation.
  void onTransportParameters(QxTransportParams) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onPing(QxPing p) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onPong(QxPing p) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onConnectionError(QmuxErrorCode err) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  // Override the inherited buffering implementation: deliver inbound datagrams
  // straight to the application handler. Per QMUX spec, datagrams MAY be
  // dropped when they cannot be promptly delivered, so dropping when no
  // handler is attached is acceptable.
  void onDatagram(DatagramCapsule dgram) noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  QmuxSession& session_;
};

//////// QmuxSession ////////

QmuxSession::QmuxSession(folly::EventBase* evb,
                         WtDir dir,
                         QxTransportParams selfParams,
                         std::unique_ptr<folly::coro::TransportIf> transport,
                         WtStreamManager::WtConfig wtConfig,
                         uint64_t peerMaxRecordSize,
                         uint64_t effectiveMaxIdleTimeoutMs,
                         std::unique_ptr<folly::IOBuf> initialIngress,
                         Config config)
    : CoroWtSessionBase(dir, wtConfig),
      WtSessionBase(evb, sm),
      localAddr_(transport->getLocalAddress()),
      peerAddr_(transport->getPeerAddress()),
      transport_(std::move(transport)),
      selfParams_(std::move(selfParams)),
      effectiveMaxIdleTimeoutMs_(effectiveMaxIdleTimeoutMs),
      initialIngress_(std::move(initialIngress)),
      peerMaxRecordSize_(peerMaxRecordSize),
      config_(config) { __builtin_trap() /* STUB: not implemented */; }

QmuxSession::~QmuxSession() { __builtin_trap() /* STUB: not implemented */; }

proxygen::detail::WtExpected<folly::Unit>::Type QmuxSession::closeSession(
    folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::AsyncTransport* QmuxSession::getUnderlyingTransport() const noexcept { __builtin_trap() /* STUB: not implemented */; }

proxygen::detail::WtExpected<folly::Unit>::Type QmuxSession::sendDatagram(
    std::unique_ptr<folly::IOBuf> datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QmuxSession::start(Ptr self) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> QmuxSession::readLoop(Ptr self) { __builtin_trap() /* STUB: not implemented */; }

void QmuxSession::resetIdleTimeout() { __builtin_trap() /* STUB: not implemented */; }

void QmuxSession::onIdleTimeout() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> QmuxSession::writeLoop(Ptr self) { __builtin_trap() /* STUB: not implemented */; }

void QmuxSession::readLoopFinished() noexcept { __builtin_trap() /* STUB: not implemented */; }

void QmuxSession::writeLoopFinished() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::qmux
