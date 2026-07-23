/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

/**
 * This comment block documents the implementation details of WtStreamManager
 * (i.e. the how).
 *
 * WriteHandle & ReadHandle (concrete implementations of
 * WebTransport::WriteHandle and WebTransport::ReadHandle respsectively, defined
 * below) are anonymous and strictly scoped to this TU. This requires
 * downcasting in all apis that receive a pointer to those pure virtual classes.
 * To prevent leaking implementation details by marking methods in
 * WtStreamManager public just for internal use by WriteHandle & ReadHandle, we
 * utilize a friend struct Accessor (also anonymously defined and strictly
 * scoped to this TU).
 *
 * First thing to note is that we always allocate both a WriteHandle and
 * ReadHandle regardless of the underlying properities of the stream (e.g. if
 * it's a unidirectional stream). This makes things extremely easier to reason
 * about, as there's a single map from [id]->[bidi_handle]. The public api in
 * WtStreamManager is extremely restrictive, and we do not hand out a pointer to
 * an invalid handle. For example, if a client WtStreamManager attempts to
 * retrieve a EgressHandle for a server-initiated unidirectional stream (e.g.
 * id=0x03), the state for such a handle exists but we return nullptr – it's
 * effectively invisible to the user.
 *
 * A note about flow control:
 * – Ingress flow control is strict, as a peer exceeding the advertised max
 *   offset is a connection- or stream-level flow control.
 *
 * – Egress flow control is not strict, as an application can enqueue too much
 *   data for any number of reasons (large write, ignoring backpressure, etc.).
 *   We buffer this data in WriteHandle and is subsequently dequeued by the
 *   transport whenever the stream is writable (hence the need for
 *   WtEgressContainer to manage this small complexity). Applications should
 *   respect backpressure signalled by returning FcState::BLOCKED from
 *   WriteHandle::writeStreamData
 *
 * A note about stream states:
 * – An egress handle transitions from [HandleState::Open] ->
 *   [HandleState::Closed] in two cases: fin is dequeued from WriteHandle via
 *   ::dequeue or the application resets the stream (i.e.
 *   WebTransport::WriteHandle::resetStream).
 *
 * – An ingress handle transitions from [HandleState::Open] ->
 *   [HandleState::Closed] in two cases cases: fin is read via
 *   ::readStreamData() or the transport receives a
 *   reset_stream and WtStreamManager::onResetStream is invoked.
 *
 * – An invalid handle (e.g. client egress handle for a
 *   server-initiated unidirectional stream) starts in the HandleState::Closed.
 *
 * – Once both the ingress & egress handles have reached the HandleState::Closed
 *   state, we deallocate the state. Since we always allocate both a ReadHandle
 *   and WriteHandle, they're both unconditionally linked together for
 *   simplicity.
 */

#include <proxygen/lib/http/webtransport/WtStreamManager.h>

#include <deque>
#include <folly/logging/xlog.h>

// fwd decls for Accessor
namespace {
struct ReadHandle;
struct WriteHandle;

// helpers to reduce the repetitive static_cast
#define readhandle_ptr_cast(ptr) (static_cast<ReadHandle*>(ptr))
#define writehandle_ptr_cast(ptr) (static_cast<WriteHandle*>(ptr))
#define readhandle_ref_cast(ptr) (static_cast<ReadHandle&>(ptr))
#define writehandle_ref_cast(ptr) (static_cast<WriteHandle&>(ptr))

}; // namespace

namespace proxygen::detail {

// Accessor needs to be a complete type before anon namespace below for
// ReadHandle & WriteHandle. This struct is a friend of WtStreamManager and
// consequently has access to private members/functions.
struct WtStreamManager::Accessor {
  explicit Accessor(WtStreamManager& sm) : sm_(sm) { __builtin_trap() /* STUB: not implemented */; }
  void maybeGrantFc(ReadHandle* rh, uint64_t bytesRead) noexcept;
  void stopSending(ReadHandle& rh, uint32_t err) noexcept;
  void resetStream(WriteHandle& wh,
                   uint32_t err,
                   uint64_t reliableSize) noexcept;
  void onStreamWritable(WriteHandle& wh) noexcept;
  // invoked when write handle or read handle are done
  void done(WriteHandle& wh) noexcept;
  void done(ReadHandle& rh) noexcept;

  bool isIngress(uint64_t id) { __builtin_trap() /* STUB: not implemented */; }
  bool isEgress(uint64_t id) { __builtin_trap() /* STUB: not implemented */; }
  auto& connSend() { __builtin_trap() /* STUB: not implemented */; }
  auto& writableStreams() { __builtin_trap() /* STUB: not implemented */; }
  auto& connFcBlockedStreams() { __builtin_trap() /* STUB: not implemented */; }
  WtStreamManager& sm_;
};

} // namespace proxygen::detail

namespace {

constexpr uint8_t kStreamIdInc = 0x04;
constexpr uint32_t kInternalWtErr = proxygen::WebTransport::kInternalError;

struct BufferedData {
  folly::IOBuf chain; // head is always empty
  bool fin{false};
};

size_t computeChainLength(std::unique_ptr<folly::IOBuf>& buf) { __builtin_trap() /* STUB: not implemented */; }

using namespace proxygen::detail;
using WtException = WtStreamManager::WtException;
folly::exception_wrapper makeWtException(uint32_t err, std::string_view msg) { __builtin_trap() /* STUB: not implemented */; }

using ReadPromise = WtStreamManager::ReadPromise;
ReadPromise emptyReadPromise() { __builtin_trap() /* STUB: not implemented */; }

using WritePromise = folly::Promise<uint64_t>;
WritePromise emptyWritePromise() { __builtin_trap() /* STUB: not implemented */; }

using Result = WtStreamManager::Result;
using StreamData = WtStreamManager::StreamData;
using WebTransport = proxygen::WebTransport;
using Accessor = WtStreamManager::Accessor;

enum class ReadHandleState : uint8_t {
  Open = 0,   /* open */
  HalfClosed, /* tx stop_sending */
  Closed      /* invalid, rx rst_stream or eom read */
};
enum class WriteHandleState : uint8_t {
  Open = 0, /* open */
  Closed    /* invalid, tx rst_stream or eom sent */
};

struct ReadHandle : public WebTransport::StreamReadHandle {
  // why doesn't using StreamReadHandle::StreamReadHandle work here?
  ReadHandle(uint64_t id, uint64_t initRecvWnd, Accessor acc) noexcept;
  using ErrCode = WebTransport::ErrorCode;
  // StreamReadHandle overrides
  folly::SemiFuture<StreamData> readStreamData() override;
  folly::Expected<folly::Unit, ErrCode> stopSending(uint32_t error) override;
  Result enqueue(StreamData&& data) noexcept;
  void cancel(folly::exception_wrapper ex,
              uint64_t reliableSize = kInvalidVarint) noexcept;
  ReadPromise resetPromise() noexcept;
  void finish(bool done) noexcept;

  Accessor smAccessor_;
  FlowController streamRecvFc_;
  BufferedData ingress_;
  WtStreamManager::ReadCallback* rcb_{nullptr};
  uint64_t bytesRead_{0};
  ReadPromise promise_{emptyReadPromise()};
  ReadHandleState state_;
  WriteHandle* wh_{nullptr}; // ptr to the symmetric wh
};
struct WriteHandle : public WebTransport::StreamWriteHandle {
  WriteHandle(uint64_t id, uint64_t initSendWnd, Accessor acc) noexcept;
  using FcState = WebTransport::FCState;
  using ErrCode = WebTransport::ErrorCode;
  // StreamWriteHandle overrides
  folly::Expected<FcState, ErrCode> writeStreamData(
      std::unique_ptr<folly::IOBuf> data,
      bool fin,
      WebTransport::ByteEventCallback* byteEventCallback) override;
  folly::Expected<folly::Unit, ErrCode> resetStream(uint32_t error) override;
  folly::Expected<folly::Unit, ErrCode> setPriority(
      quic::PriorityQueue::Priority priority) override;
  folly::Expected<folly::SemiFuture<uint64_t>, ErrCode> awaitWritable()
      override;

  WtBufferedStreamData::DequeueResult dequeue(uint64_t atMost) noexcept;
  Result onMaxData(uint64_t offset);
  WritePromise resetPromise() noexcept;
  void cancel(folly::exception_wrapper ex) noexcept;
  void onStopSending(uint32_t errCode) noexcept;
  void finish(bool done) noexcept;

  Accessor smAccessor_;
  WtBufferedStreamData bufferedSendData_;
  uint64_t err{kInvalidVarint};
  WritePromise promise_{emptyWritePromise()};
  WriteHandleState state_;
  ReadHandle* rh_{nullptr}; // ptr to the symmetric rh
};

} // namespace

namespace proxygen::detail {

/**
 * If rh == nullptr, ::maybeGrantFc only releases connection-level flow
 * control. This is set to nullptr if a fin/reset_stream have been received on
 * a stream, as releasing stream-level flow control is no longer
 * necessary/reasonable.
 *
 * Otherwise release both connection- and stream-level flow control
 */
void Accessor::maybeGrantFc(ReadHandle* rh, uint64_t bytesRead) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Accessor::stopSending(ReadHandle& rh, uint32_t err) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Accessor::resetStream(WriteHandle& wh,
                           uint32_t err,
                           uint64_t reliableSize) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Accessor::onStreamWritable(WriteHandle& wh) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Accessor::done(WriteHandle& wh) noexcept { __builtin_trap() /* STUB: not implemented */; }

void Accessor::done(ReadHandle& rh) noexcept { __builtin_trap() /* STUB: not implemented */; }

/*static*/ auto WtStreamManager::nextStreamIds(WtDir dir) noexcept
    -> NextStreamIds { __builtin_trap() /* STUB: not implemented */; }

/**
 * MaxStreams (and StreamsCounter) is indexed by the *type* of the stream,
 * which is derived from the least two significant bits of the stream id, as
 * per rfc9000 (i.e. the array must be created in the following order: client
 * bidi (0x00), server bidi (0x01), client uni (0x02), server uni (0x03))
 */
/*static*/ auto WtStreamManager::maxStreams(WtDir dir,
                                            const WtConfig& config) noexcept
    -> MaxStreamsContainer::Type { __builtin_trap() /* STUB: not implemented */; }

/*static*/ auto WtStreamManager::streamType(uint64_t streamId) noexcept
    -> StreamType { __builtin_trap() /* STUB: not implemented */; }

auto WtStreamManager::StreamsCounterContainer::getCounter(
    uint64_t streamId) noexcept -> StreamsCounter& { __builtin_trap() /* STUB: not implemented */; }

auto WtStreamManager::StreamsCounterContainer::getCounter(
    uint64_t streamId) const noexcept -> const StreamsCounter& { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::MaxStreamsContainer::MaxStreamsContainer(
    Type maxStreams) noexcept
    : maxStreams_(maxStreams) { __builtin_trap() /* STUB: not implemented */; }

uint64_t WtStreamManager::MaxStreamsContainer::getMaxStreams(
    uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t& WtStreamManager::MaxStreamsContainer::getMaxStreams(
    uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtStreamManager(WtDir dir,
                                 const WtConfig& config,
                                 EgressCallback& egressCb,
                                 IngressCallback& ingressCb,
                                 quic::PriorityQueue& priorityQueue) noexcept
    : dir_(dir),
      nextStreamIds_(nextStreamIds(dir)),
      maxStreams_(maxStreams(dir, config)),
      writableStreams_(priorityQueue),
      wtConfig_(config),
      connRecvFc_(config.selfMaxConnData),
      connSendFc_(config.peerMaxConnData),
      egressCb_(egressCb),
      ingressCb_(ingressCb) { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::~WtStreamManager() noexcept = default;

bool WtStreamManager::isSelf(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }
bool WtStreamManager::isPeer(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtStreamManager::isUni(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }
bool WtStreamManager::isBidi(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtStreamManager::isIngress(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }
bool WtStreamManager::isEgress(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Enqueues an event into events. If this is the first event to be enqueued,
 * it will invoke the Callback (edge-triggered).
 */
void WtStreamManager::enqueueEvent(Event&& ev) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onMaxStreams(MaxStreamsBidi bidi) { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onMaxStreams(MaxStreamsUni uni) { __builtin_trap() /* STUB: not implemented */; }

struct WtStreamManager::BidiHandle {
  WriteHandle wh;
  ReadHandle rh;

  BidiHandle(uint64_t id, WtStreamManager& sm)
      : wh(id, sm.initStreamSendFc(id), Accessor{sm}),
        rh(id, sm.initStreamRecvFc(id), Accessor{sm}) { __builtin_trap() /* STUB: not implemented */; }

  static std::unique_ptr<BidiHandle> make(uint64_t id, WtStreamManager& sm) { __builtin_trap() /* STUB: not implemented */; }
};

bool WtStreamManager::streamLimitExceeded(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::BidiHandle* WtStreamManager::getOrCreateBidiHandleImpl(
    uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::StreamWriteHandle* WtStreamManager::getOrCreateEgressHandle(
    uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::StreamReadHandle* WtStreamManager::getOrCreateIngressHandle(
    uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::BidiStreamHandle WtStreamManager::getOrCreateBidiHandle(
    uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::BidiStreamHandle WtStreamManager::getBidiHandle(
    uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtWriteHandle* WtStreamManager::createEgressHandle() noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::BidiStreamHandle WtStreamManager::createBidiHandle() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::setReadCb(WtReadHandle& rh, ReadCallback* rcb) noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t WtStreamManager::recvBytesAvail(
    const WtReadHandle& rh) const noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t WtStreamManager::streamBytesReceived(
    const WtReadHandle& rh) const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onMaxData(MaxConnData data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onMaxData(
    MaxStreamData data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onStopSending(
    StopSending data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::Result WtStreamManager::onResetStream(
    ResetStream data) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::onDrainSession(DrainSession) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::onCloseSession(CloseSession close) noexcept { __builtin_trap() /* STUB: not implemented */; }

Result WtStreamManager::enqueue(WtReadHandle& rh, StreamData data) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtBufferedStreamData::DequeueResult WtStreamManager::dequeue(
    WtWriteHandle& wh, uint64_t atMost) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::onStreamWritable(WtWriteHandle& wh) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::drain() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::shutdown(CloseSession cs) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtStreamManager::canCreateUni() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtStreamManager::canCreateBidi() const noexcept { __builtin_trap() /* STUB: not implemented */; }

std::vector<uint64_t> WtStreamManager::streamIds() const noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtStreamManager::hasEvent() const noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t WtStreamManager::initStreamRecvFc(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

uint64_t WtStreamManager::initStreamSendFc(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::erase(uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtWriteHandle* WtStreamManager::getEgressHandle(
    uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtReadHandle* WtStreamManager::getIngressHandle(
    uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

WtStreamManager::WtWriteHandle* WtStreamManager::nextWritable() const noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Tracks closed streams to prevent attempts at creating streams that have
 * already been closed. Some transports (e.g. quic) already provide this
 * facility on our behalf, but for http/2 and/or QMux we need to track closed
 * streams ourselves.
 *
 * This is a simple implementation of an IntervalSet. We have four deques per
 * stream type (i.e. client bidi, client uni, server bidi, server uni). Based on
 * the stream being closed, we insert it into its respective deque.
 *
 * NOTE:
 *  - maybe switch to quic::IntervalSet?
 *  - large-ish size overhead due to four std::deques
 */
struct WtStreamManager::ClosedStreams {
  struct Interval {
    int64_t start{-1}; // inclusive
    int64_t end{-1};   // inclusive

    [[nodiscard]] bool within(int64_t value) const noexcept { __builtin_trap() /* STUB: not implemented */; }

    bool operator<(const Interval& other) const noexcept { __builtin_trap() /* STUB: not implemented */; }
  };

  ClosedStreams() noexcept { __builtin_trap() /* STUB: not implemented */; }

  void add(uint64_t streamId) noexcept { __builtin_trap() /* STUB: not implemented */; }

  [[nodiscard]] bool contains(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

  std::array<std::deque<Interval>, StreamType::Max> closedStreams;
};

bool WtStreamManager::isClosed(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void WtStreamManager::onClosed(uint64_t streamId) const noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::detail

/**
 * ReadHandle & WriteHandle implementations here
 */
ReadHandle::ReadHandle(uint64_t id, uint64_t initRecvWnd, Accessor acc) noexcept
    : StreamReadHandle(id),
      smAccessor_(acc),
      streamRecvFc_(initRecvWnd),
      state_(acc.isIngress(id) ? ReadHandleState::Open
                               : ReadHandleState::Closed) { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<StreamData> ReadHandle::readStreamData() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, ReadHandle::ErrCode> ReadHandle::stopSending(
    uint32_t error) { __builtin_trap() /* STUB: not implemented */; }

Result ReadHandle::enqueue(StreamData&& data) noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * Invoked when peer sends rst_stream or when application calls
 * ReadHandle::stopSending – in either case, we must attempt to release
 * connection-level flow control credit. It is unnecessary to
 * release stream-level flow control because the stream's ingress is complete at
 * this point.
 */
void ReadHandle::cancel(folly::exception_wrapper ex,
                        uint64_t reliableSize) noexcept { __builtin_trap() /* STUB: not implemented */; }

ReadPromise ReadHandle::resetPromise() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ReadHandle::finish(bool done) noexcept { __builtin_trap() /* STUB: not implemented */; }

WriteHandle::WriteHandle(uint64_t id,
                         uint64_t initSendWnd,
                         Accessor acc) noexcept
    : StreamWriteHandle(id),
      smAccessor_(acc),
      bufferedSendData_(initSendWnd),
      state_(acc.isEgress(id) ? WriteHandleState::Open
                              : WriteHandleState::Closed) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WriteHandle::FcState, WriteHandle::ErrCode>
WriteHandle::writeStreamData(
    std::unique_ptr<folly::IOBuf> data,
    bool fin,
    WebTransport::ByteEventCallback* byteEventCallback) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WriteHandle::ErrCode> WriteHandle::resetStream(
    uint32_t error) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WriteHandle::ErrCode> WriteHandle::setPriority(
    quic::PriorityQueue::Priority priority) { __builtin_trap() /* STUB: not implemented */; }

Result WriteHandle::onMaxData(uint64_t offset) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::SemiFuture<uint64_t>, WriteHandle::ErrCode>
WriteHandle::awaitWritable() { __builtin_trap() /* STUB: not implemented */; }

WritePromise WriteHandle::resetPromise() noexcept { __builtin_trap() /* STUB: not implemented */; }

// TODO(@damlaj): StreamData and DequeueResult should be the same struct
WtBufferedStreamData::DequeueResult WriteHandle::dequeue(
    uint64_t atMost) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WriteHandle::cancel(folly::exception_wrapper ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WriteHandle::onStopSending(uint32_t errCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WriteHandle::finish(bool done) noexcept { __builtin_trap() /* STUB: not implemented */; }
