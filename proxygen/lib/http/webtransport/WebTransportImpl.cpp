/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/WebTransportImpl.h>

#include <glog/logging.h>

namespace {

constexpr uint64_t kMaxWTIngressBuf = 65535;
constexpr uint64_t kMaxWTStreams = 1ULL << 60;

using StreamData = proxygen::WebTransport::StreamData;
using ReadPromiseT = folly::Promise<StreamData>;
ReadPromiseT emptyReadPromise() { __builtin_trap() /* STUB: not implemented */; }

using WritePromiseT = folly::Promise<uint64_t>;
WritePromiseT emptyWritePromise() { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

void WebTransportImpl::destroy() { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::terminateSessionStreams(uint32_t errorCode,
                                               const std::string& reason) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::onMaxData(uint64_t maxData) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::onMaxStreams(uint64_t maxStreams, bool isBidi) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::onStreamsBlocked(uint64_t maxStreams,
                                        bool isBidi) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::onDataBlocked(uint64_t maxData) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::StreamWriteHandle*, WebTransport::ErrorCode>
WebTransportImpl::newWebTransportUniStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::BidiStreamHandle, WebTransport::ErrorCode>
WebTransportImpl::newWebTransportBidiStream() { __builtin_trap() /* STUB: not implemented */; }

WebTransportImpl::BidiStreamHandle WebTransportImpl::onWebTransportBidiStream(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

WebTransportImpl::StreamReadHandle* WebTransportImpl::onWebTransportUniStream(
    HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransportImpl::WebTransport::FCState,
                WebTransport::ErrorCode>
WebTransportImpl::sendWebTransportStreamData(
    HTTPCodec::StreamID id,
    std::unique_ptr<folly::IOBuf> data,
    bool eof,
    ByteEventCallback* deliveryCallback) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
WebTransportImpl::resetWebTransportEgress(HTTPCodec::StreamID id,
                                          uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
WebTransportImpl::stopReadingWebTransportIngress(
    HTTPCodec::StreamID id, folly::Optional<uint32_t> errorCode) { __builtin_trap() /* STUB: not implemented */; }

// -- StreamWriteHandle & StreamReadHandle functions below --

WebTransportImpl::StreamWriteHandle::StreamWriteHandle(WebTransportImpl& tp,
                                                       HTTPCodec::StreamID id)
    : WebTransport::StreamWriteHandle(id),
      impl_(tp),
      writePromise_(emptyWritePromise()) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::FCState, WebTransport::ErrorCode>
WebTransportImpl::StreamWriteHandle::writeStreamData(
    std::unique_ptr<folly::IOBuf> data,
    bool fin,
    ByteEventCallback* deliveryCallback) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::SemiFuture<uint64_t>, WebTransport::ErrorCode>
WebTransportImpl::StreamWriteHandle::awaitWritable() { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::onWebTransportStopSending(HTTPCodec::StreamID id,
                                                 uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::StreamWriteHandle::onStopSending(uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::StreamWriteHandle::onStreamWriteReady(
    quic::StreamId, uint64_t maxToSend) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::FCState, WebTransport::ErrorCode>
WebTransportImpl::StreamWriteHandle::flushBufferedWrites() { __builtin_trap() /* STUB: not implemented */; }

/**
 * A write can be blocked for two separate reasons:
 * 1. The QUIC transport has no room
 * 2. There's no room as per the WT_MAX_DATA sent to us by the peer
 *
 * This sets writePromise_ only if there's room in the QUIC transport
 * and there's room as per the WT_MAX_DATA sent to us by the peer, as well as no
 * pending writes.
 */
void WebTransportImpl::StreamWriteHandle::maybeResolveWritePromise(
    uint64_t maxToSend) { __builtin_trap() /* STUB: not implemented */; }

WebTransportImpl::StreamReadHandle::StreamReadHandle(WebTransportImpl& impl,
                                                     HTTPCodec::StreamID id)
    : WebTransport::StreamReadHandle(id),
      impl_(impl),
      readPromise_(emptyReadPromise()) { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<StreamData>
WebTransportImpl::StreamReadHandle::readStreamData() { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::StreamReadHandle::readAvailable(
    quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

WebTransport::FCState WebTransportImpl::StreamReadHandle::dataAvailable(
    std::unique_ptr<folly::IOBuf> data, bool eof) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::StreamReadHandle::readError(
    quic::StreamId id, quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::StreamReadHandle::deliverReadError(
    const folly::exception_wrapper& ex) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::maybeGrantFlowControl(uint64_t bytesRead) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::maybeGrantStreamCredit(HTTPCodec::StreamID id,
                                              bool closingReadHandle,
                                              bool closingWriteHandle) { __builtin_trap() /* STUB: not implemented */; }

bool WebTransportImpl::shouldGrantFlowControl() const { __builtin_trap() /* STUB: not implemented */; }

bool WebTransportImpl::shouldGrantStreamCredit(bool isBidi) const { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::closeEgressStream(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void WebTransportImpl::closeIngressStream(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
