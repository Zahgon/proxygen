/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPStreamSourceSink.h"

namespace {

using namespace proxygen;
using namespace proxygen::coro;
using folly::coro::co_withCancellation;

constexpr uint32_t kMaxBodyChunkSize = 65'536;

class NoopTxnHandler : public HTTPTransactionHandler {
 public:
  explicit NoopTxnHandler() = default;
  ~NoopTxnHandler() override = default;
  void setTransaction(HTTPTransaction*) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void detachTransaction() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onHeadersComplete(std::unique_ptr<HTTPMessage>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onBody(std::unique_ptr<folly::IOBuf>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onChunkHeader(size_t) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onChunkComplete() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onTrailers(std::unique_ptr<HTTPHeaders>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEOM() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onUpgrade(UpgradeProtocol) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onError(const HTTPException&) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onInvariantViolation(const HTTPException&) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEgressPaused() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEgressResumed() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onPushedTransaction(HTTPTransaction*) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onGoaway(ErrorCode) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onDatagram(std::unique_ptr<folly::IOBuf>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onWebTransportBidiStream(
      HTTPCodec::StreamID, WebTransport::BidiStreamHandle) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onWebTransportUniStream(
      HTTPCodec::StreamID, WebTransport::StreamReadHandle*) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onWebTransportSessionClose(folly::Optional<uint32_t>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

NoopTxnHandler kNoopTxnHandler{};

// helper source to defer eom; simply yields eom from ::readBodyEvent
class EomHttpSource : public HTTPSource {
  folly::coro::Task<HTTPHeaderEvent> readHeaderEvent() override { __builtin_trap() /* STUB: not implemented */; }
  folly::coro::Task<HTTPBodyEvent> readBodyEvent(
      uint32_t max = std::numeric_limits<uint32_t>::max()) override { __builtin_trap() /* STUB: not implemented */; }
  void stopReading(folly::Optional<const HTTPErrorCode>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

inline void handleIngressException(
    HTTPTransactionHandler* handler,
    const folly::exception_wrapper& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Bespoke InlineExecutor necessary since folly::InlineExecutor trips an
 * "unsafe" XCHECK in folly::coro::Task
 *
 * Context:
 * This class is an adapter for push-based proxygen/lib <-> poll-based
 * proxygen::coro. The write path of proxygen/lib requests more data inline
 * (via HTTPSink::resumeIngress), but due to the default nature of coroutines
 * the continutation to send such data (via HTTPTxnHandler::onBody) is done at a
 * later time.
 *
 * To achieve parity in proxygen/lib downstream egress behaviour with
 * proxygen::coro upstream, we must schedule the continutation to produce data
 * inline.
 */
class InlineExecutor : public folly::Executor {
  void add(folly::Func f) override { __builtin_trap() /* STUB: not implemented */; }
};

struct InlineAwaitable {
  using WaitForIngressUnpaused =
      folly::coro::TaskWithExecutor<TimedBaton::Status>;

  friend folly::coro::ViaIfAsyncAwaitable<WaitForIngressUnpaused> co_viaIfAsync(
      folly::Executor::KeepAlive<>, InlineAwaitable&& me) noexcept { __builtin_trap() /* STUB: not implemented */; }

  static InlineAwaitable make(folly::coro::Task<TimedBaton::Status>&& task,
                              InlineExecutor& exec) { __builtin_trap() /* STUB: not implemented */; }

 private:
  explicit InlineAwaitable(WaitForIngressUnpaused&& taskIn) noexcept
      : task(std::move(taskIn)) { __builtin_trap() /* STUB: not implemented */; }

  WaitForIngressUnpaused task;
};

} // namespace

namespace proxygen::coro {

HTTPStreamSourceUpstreamSink::HTTPStreamSourceUpstreamSink(
    folly::EventBase* handlerEvb,
    HTTPSessionContextPtr sessionCtx,
    HTTPTransactionHandler* handler)
    : sessionCtx_(std::move(sessionCtx)),
      egressSource_(handlerEvb, folly::none, this),
      handler_(handler) { __builtin_trap() /* STUB: not implemented */; }

HTTPStreamSourceUpstreamSink::~HTTPStreamSourceUpstreamSink() { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSourceUpstreamSink::detachAndAbortIfIncomplete(
    std::unique_ptr<HTTPSink> self) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSourceUpstreamSink::sendAbort() { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSourceUpstreamSink::sendHeadersWithOptionalEOM(
    const HTTPMessage& headers, bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSourceUpstreamSink::sendBody(
    std::unique_ptr<folly::IOBuf> body) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPStreamSourceUpstreamSink::transact(
    HTTPCoroSession* upstreamSession,
    HTTPCoroSession::RequestReservation reservation) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPStreamSourceUpstreamSink::read(
    HTTPSourceHolder ingressSource) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
