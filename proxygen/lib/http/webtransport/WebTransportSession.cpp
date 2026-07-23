/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/WebTransportSession.h>

namespace proxygen::detail {

using StreamWriteHandle = WebTransport::StreamWriteHandle;
using StreamReadHandle = WebTransport::StreamReadHandle;
using BidiStreamHandle = WebTransport::BidiStreamHandle;

/**
 * WebTransportWriteLoop contains all the context needed for egress. When egress
 * data is available to send (notified via WtStreamManager::EgressCallback), we
 * schedule WebTransportWriteLoop for the next EventBase loop (similar to how
 * proxygen::coro behaves) via ::schedule().
 */
struct WebTransportWriteLoop
    : public WtLooper
    , public WtStreamManager::EgressCallback {
  explicit WebTransportWriteLoop(folly::EventBase* evb,
                                 WtHttpSession& wtHttpSess,
                                 WtStreamManager& sm) noexcept;
  ~WebTransportWriteLoop() noexcept override = default;

  // WtStreamManager has data to egress, schedule write loop
  void eventsAvailable() noexcept final { __builtin_trap() /* STUB: not implemented */; }

 private:
  void runLoopCallback() noexcept final;
  WtHttpSession& wtHttpSess_;
  WtStreamManager& sm_;
  folly::IOBufQueue buf_{folly::IOBufQueue::cacheChainLength()};
  detail::WtEventVisitor eventVisitor_{buf_};
};

/*
 * WebTransportReadLoop contains all the context needed for ingress. When we
 * receive ingress data from the underlying HttpTxn, we schedule
 * WebTransportReadLoop for the next EventBase loop (similar to how
 * proxygen::coro behaves) via WebTransportReadLoop::schedule().
 */
struct WebTransportReadLoop
    : public WtLooper
    , public WtStreamManagerIngressCallback {
  explicit WebTransportReadLoop(folly::EventBase* evb,
                                WtHttpSession& wtHttpSess,
                                WtStreamManager& sm,
                                WebTransportHandler::Ptr& wtHandler) noexcept;
  ~WebTransportReadLoop() noexcept override = default;

  WtHttpSession& wtHttpSess_;
  WtStreamManager& sm_;
  WebTransportHandler::Ptr& wtHandler_;
  WtCapsuleCallback capsuleCb_;
  WebTransportCapsuleCodec wtCodec_{&capsuleCb_, CodecVersion::H2};

 private:
  void runLoopCallback() noexcept final;
};

WtHttpSession::WtHttpSession(WtLooper& readLoop, WtLooper& writeLoop) noexcept
    : txnHandler_(readLoop, writeLoop, *this) { __builtin_trap() /* STUB: not implemented */; }

void WtHttpSession::writesDone() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtHttpSession::readsDone() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtHttpSession::onHttpError(const HTTPException&) noexcept { __builtin_trap() /* STUB: not implemented */; }

struct H2WtSession::Context {
  Context(folly::EventBase* evb,
          WtDir dir,
          WtStreamManager::WtConfig wtConfig,
          WebTransportHandler::Ptr wtHandler,
          WtHttpSession& wtHttpSess) noexcept
      : wtHandler(std::move(wtHandler)),
        writeLoop{evb, wtHttpSess, sm},
        readLoop{evb, wtHttpSess, sm, this->wtHandler},
        sm(dir, wtConfig, writeLoop, readLoop, pq) { __builtin_trap() /* STUB: not implemented */; }
  quic::HTTPPriorityQueue pq;
  WebTransportHandler::Ptr wtHandler{nullptr};
  WebTransportWriteLoop writeLoop;
  WebTransportReadLoop readLoop;
  WtStreamManager sm;
};

H2WtSession::H2WtSession(folly::EventBase* evb,
                         WtLooper& readLoop,
                         WtLooper& writeLoop,
                         WtStreamManager& sm,
                         WebTransportHandler::Ptr& wtHandler) noexcept
    : WtHttpSession(readLoop, writeLoop),
      WtSessionBase(evb, sm),
      sm_(sm),
      wtHandler_(wtHandler) { __builtin_trap() /* STUB: not implemented */; }

H2WtSession::~H2WtSession() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H2WtSession::init(Ptr self, HttpWtClientCallbackPtr wtClientCb) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H2WtSession::onHttpError(const HTTPException& err) noexcept { __builtin_trap() /* STUB: not implemented */; }
void H2WtSession::onDone() noexcept { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& H2WtSession::getLocalAddress() const noexcept { __builtin_trap() /* STUB: not implemented */; }
const folly::SocketAddress& H2WtSession::getPeerAddress() const noexcept { __builtin_trap() /* STUB: not implemented */; }

/*static*/ auto H2WtSession::make(folly::EventBase* evb,
                                  WtDir dir,
                                  WtStreamManager::WtConfig wtConfig,
                                  WebTransportHandler::Ptr wtHandler) noexcept
    -> Ptr { __builtin_trap() /* STUB: not implemented */; }

void WtLooper::schedule() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtLooper::cancel() noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransportReadLoop::WebTransportReadLoop(
    folly::EventBase* evb,
    WtHttpSession& wtHttpSess,
    WtStreamManager& sm,
    WebTransportHandler::Ptr& wtHandler) noexcept
    : WtLooper(evb, Type::Read),
      wtHttpSess_(wtHttpSess),
      sm_(sm),
      wtHandler_(wtHandler),
      capsuleCb_(sm, static_cast<H2WtSession&>(wtHttpSess)) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportReadLoop::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransportWriteLoop::WebTransportWriteLoop(folly::EventBase* evb,
                                             WtHttpSession& wtHttpSess,
                                             WtStreamManager& sm) noexcept
    : WtLooper(evb, Type::Write), wtHttpSess_(wtHttpSess), sm_(sm) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportWriteLoop::runLoopCallback() noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransportTxnHandler::WebTransportTxnHandler(
    WtLooper& readLooper,
    WtLooper& writeLooper,
    WtHttpSession& wtHttpSession) noexcept
    : readLooper_(readLooper),
      writeLooper_(writeLooper),
      wtHttpSess_(wtHttpSession) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::setTransaction(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onHeadersComplete(
    std::unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onBody(
    std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onDatagram(
    std::unique_ptr<folly::IOBuf> dgram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportTxnHandler::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

auto WebTransportTxnHandler::moveBufferedIngress() noexcept -> BufferedIngress { __builtin_trap() /* STUB: not implemented */; }

WtClientCallback::WtClientCallback(WtReqResultPromise p) noexcept
    : promise(std::move(p)) { __builtin_trap() /* STUB: not implemented */; }

auto WtClientCallback::resetPromise() noexcept -> WtReqResultPromise { __builtin_trap() /* STUB: not implemented */; }

void WtClientCallback::onHeaders(std::unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtClientCallback::onErr(const HTTPException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::detail
