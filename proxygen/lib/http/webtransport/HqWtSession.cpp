/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/HqWtSession.h>

namespace {
using namespace proxygen;
using namespace proxygen::detail;

struct H3CapsuleCodecCb final : public WebTransportCapsuleCodec::Callback {
  H3WtSession& wtSess;
  explicit H3CapsuleCodecCb(H3WtSession& wtSess) : wtSess(wtSess) { __builtin_trap() /* STUB: not implemented */; }

  void onMaxData(WTMaxDataCapsule c) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onMaxStreamsBidi(WTMaxStreamsCapsule c) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onMaxStreamsUni(WTMaxStreamsCapsule c) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onDrainSession(DrainWebTransportSessionCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onCloseSession(CloseWebTransportSessionCapsule c) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onConnectionError(CapsuleCodec::ErrorCode error) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  // ignored callbacks
  void onMaxStreamData(WTMaxStreamDataCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onResetStream(WTResetStreamCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onStopSending(WTStopSendingCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onStream(WTStreamCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onStreamDataBlocked(WTStreamDataBlockedCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onStreamsBlockedBidi(WTStreamsBlockedCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onStreamsBlockedUni(WTStreamsBlockedCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onPadding(PaddingCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onDatagram(DatagramCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onDataBlocked(WTDataBlockedCapsule) noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

}; // namespace

namespace proxygen::detail {

struct WtReadLooper : public WtLooper {
  WtReadLooper(folly::EventBase* evb,
               WebTransportTxnHandler& wtTxnHandler,
               HqWtSession& wtSess) noexcept
      : WtLooper(evb, Type::Read),
        wtSess_(wtSess),
        wtTxnHandler_(wtTxnHandler),
        codecCb_(wtSess.getH3WtSession()),
        codec_(&codecCb_, CodecVersion::H3) { __builtin_trap() /* STUB: not implemented */; }
  ~WtReadLooper() override = default;

 private:
  void runLoopCallback() noexcept override;
  HqWtSession& wtSess_;
  WebTransportTxnHandler& wtTxnHandler_;
  H3CapsuleCodecCb codecCb_;
  WebTransportCapsuleCodec codec_;
};

void WtReadLooper::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

struct WtWriteLooper
    : public WtLooper
    , public H3ConnectStreamCallback {
  WtWriteLooper(folly::EventBase* evb,
                WebTransportTxnHandler& wtTxnHandler,
                WtHttpSession& wtSess) noexcept
      : WtLooper(evb, Type::Write),
        H3ConnectStreamCallback(buf_),
        wtTxnHandler_(wtTxnHandler),
        wtSess_(wtSess) { __builtin_trap() /* STUB: not implemented */; }
  ~WtWriteLooper() override = default;

 private:
  // invoked when we need to egress an event on the underlying CONNECT stream
  void onEvent(detail::WtStreamManager::Event&&) noexcept override;
  void runLoopCallback() noexcept override;

  WebTransportTxnHandler& wtTxnHandler_;
  WtHttpSession& wtSess_;
  folly::IOBufQueue buf_{folly::IOBufQueue::cacheChainLength()};
};

void WtWriteLooper::onEvent(detail::WtStreamManager::Event&& event) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtWriteLooper::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

HqWtSession::HqWtSession(WtLooper& readLooper,
                         WtLooper& writeLooper,
                         std::shared_ptr<QuicSocket> quicSocket,
                         WebTransportHandler::Ptr wtHandler,
                         WtStreamManager::WtConfig wtConfig,
                         uint64_t connectStreamId,
                         H3ConnectStreamCallback& cb) noexcept
    : WtHttpSession(readLooper, writeLooper),
      wtSess_(std::move(quicSocket),
              std::move(wtHandler),
              wtConfig,
              connectStreamId,
              cb) { __builtin_trap() /* STUB: not implemented */; }

void HqWtSession::onHttpError(const HTTPException& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HqWtSession::onDone() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HqWtSession::onDatagram(std::unique_ptr<folly::IOBuf> dgram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HqWtSession::init(Ptr self,
                       HttpWtClientCallbackPtr wtClientCallback) noexcept { __builtin_trap() /* STUB: not implemented */; }

/*static*/ auto HqWtSession::make(folly::EventBase* evb,
                                  detail::WtStreamManager::WtConfig wtConfig,
                                  WebTransportHandler::Ptr wtHandler,
                                  std::shared_ptr<quic::QuicSocket> quicSocket,
                                  uint64_t connectStreamId) -> Ptr { __builtin_trap() /* STUB: not implemented */; }

}; // namespace proxygen::detail
