/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/io/coro/Transport.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/http/coro/util/CoroWtSession.h>

namespace {

using namespace proxygen::coro;
using namespace proxygen::detail;
using folly::coro::co_error;
using folly::coro::co_nothrow;
constexpr uint64_t kMaxWriteSize = 65'535;

}; // namespace

namespace proxygen::coro::detail {

CoroWtSession::CoroWtSession(
    folly::EventBase* evb,
    WtDir dir,
    WtStreamManager::WtConfig wtConfig,
    std::unique_ptr<WebTransportHandler> handler,
    std::unique_ptr<folly::coro::TransportIf> transport,
    Config config) noexcept
    : CoroWtSessionBase(dir, wtConfig),
      WtSessionBase(evb, sm),
      wtHandler_(std::move(handler)),
      transport_(std::move(transport)),
      config_(config) { __builtin_trap() /* STUB: not implemented */; }

CoroWtSession::~CoroWtSession() noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type CoroWtSession::closeSession(
    folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtExpected<folly::Unit>::Type CoroWtSession::sendDatagram(
    IoBufPtr datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

using WtCapsuleCallback = proxygen::detail::WtCapsuleCallback;
folly::coro::Task<void> CoroWtSession::readLoop(Ptr self) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> CoroWtSession::writeLoop(Ptr self) { __builtin_trap() /* STUB: not implemented */; }

void CoroWtSession::start(CoroWtSession::Ptr self) { __builtin_trap() /* STUB: not implemented */; }

void CoroWtSession::writeLoopFinished() noexcept { __builtin_trap() /* STUB: not implemented */; }
void CoroWtSession::readLoopFinished() noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Generally speaking, heap allocated HTTPSources are consumer-owned (i.e. when
 * a consumer reads a terminal event, e.g. exc or eom, it will deallocate/free
 * itself). To simplify lifetime here, we utilize some trickery to create a
 * producer-owned HTTPSource.
 *
 * When a producer is done using the source (i.e. when this Deleter is invoked),
 * we check to see if the consuming side is also done (i.e. ::sourceComplete):
 *
 *     - If consumer is done, both producer and consumer are finished and we can
 *       free the object.
 *
 *     - If the consumer is not done however, we invoke ::setHeapAllocated
 *       (misnomer/confusing here) to transfer ownership to the consumer.
 */
void EgressSourcePtrDeleter::operator()(EgressSource* source) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::coro::detail

namespace {
using namespace proxygen::coro::detail;
using folly::AsyncSocketException;
using AsyncSocketExceptionType = AsyncSocketException::AsyncSocketExceptionType;

folly::exception_wrapper makeSocketEx(AsyncSocketExceptionType type,
                                      std::string_view err = "") { __builtin_trap() /* STUB: not implemented */; }

/**
 * Wraps an egress HTTPStreamSource and an ingress HTTPSource (also of concrete
 * type HTTPStreamSource, but irrelevant for the most part). Exposes reading
 * from an ingress HTTPSource & writing to an egress HTTPSource over a
 * folly::coro::TransportIf interface.
 */
class HttpSourceTransport : public folly::coro::TransportIf {
 public:
  HttpSourceTransport(folly::EventBase* evb,
                      EgressSourcePtr&& egressSource,
                      HTTPSourceHolder&& ingress) noexcept
      : evb_(evb),
        egressSource_(std::move(egressSource)),
        ingressSource_(std::move(ingress)) { __builtin_trap() /* STUB: not implemented */; }

  ~HttpSourceTransport() noexcept override = default;

  folly::EventBase* getEventBase() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  folly::AsyncTransport* getTransport() const noexcept override { __builtin_trap() /* STUB: not implemented */; }

  const folly::AsyncTransportCertificate* getPeerCertificate()
      const noexcept override { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<size_t> read(
      folly::IOBufQueue& buf,
      size_t /*minReadSize*/,
      size_t /*newAllocationSize*/,
      std::chrono::milliseconds timeout) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<folly::Unit> write(folly::IOBufQueue& ioBufQueue,
                                       std::chrono::milliseconds timeout,
                                       folly::WriteFlags,
                                       WriteInfo* info) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void close() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void shutdownWrite() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void closeWithReset() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  // unimplemented fns
  folly::coro::Task<folly::Unit> write(folly::ByteRange,
                                       std::chrono::milliseconds,
                                       folly::WriteFlags,
                                       WriteInfo*) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  folly::coro::Task<size_t> read(folly::MutableByteRange,
                                 std::chrono::milliseconds) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  folly::SocketAddress getLocalAddress() const noexcept override { __builtin_trap() /* STUB: not implemented */; }
  folly::SocketAddress getPeerAddress() const noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  uint64_t getId() const { __builtin_trap() /* STUB: not implemented */; }
  folly::EventBase* evb_;
  EgressSourcePtr egressSource_;
  HTTPSourceHolder ingressSource_;
  bool deferredEof_{false};
  EgressBackPressure callback_; // initially signalled
};

} // namespace

namespace proxygen::coro::detail {

std::unique_ptr<folly::coro::TransportIf> makeHttpSourceTransport(
    folly::EventBase* evb,
    EgressSourcePtr&& source,
    HTTPSourceHolder&& ingress) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro::detail
