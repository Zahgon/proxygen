/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/QuicWebTransport.h>

#include <quic/common/address/QuicSocketAddressBridge.h>

using FCState = proxygen::WebTransport::FCState;

namespace proxygen {

void QuicWebTransport::onFlowControlUpdate(quic::StreamId /*id*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& QuicWebTransport::getLocalAddress() const { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& QuicWebTransport::getPeerAddress() const { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onNewBidirectionalStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onNewUnidirectionalStream(quic::StreamId id) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onStopSending(
    quic::StreamId id, quic::ApplicationErrorCode errorCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onConnectionEnd() noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onConnectionError(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }
void QuicWebTransport::onConnectionEnd(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onConnectionEndImpl(
    folly::Optional<quic::QuicError> error) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPCodec::StreamID, WebTransport::ErrorCode>
QuicWebTransport::newWebTransportBidiStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<HTTPCodec::StreamID, WebTransport::ErrorCode>
QuicWebTransport::newWebTransportUniStream() { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<WebTransport::FCState, WebTransport::ErrorCode>
QuicWebTransport::sendWebTransportStreamData(
    HTTPCodec::StreamID id,
    std::unique_ptr<folly::IOBuf> data,
    bool eof,
    ByteEventCallback* deliveryCallback) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::notifyPendingWriteOnStream(HTTPCodec::StreamID id,
                                             quic::StreamWriteCallback* wcb) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::resetWebTransportEgress(HTTPCodec::StreamID id,
                                          uint32_t errorCode) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::setWebTransportStreamPriority(
    HTTPCodec::StreamID id, quic::PriorityQueue::Priority pri) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::setWebTransportPriorityQueue(
    std::unique_ptr<quic::PriorityQueue> queue) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::pauseWebTransportIngress(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::resumeWebTransportIngress(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::stopReadingWebTransportIngress(
    HTTPCodec::StreamID id, folly::Optional<uint32_t> errorCode) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::sendDatagram(std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::sendWTMaxData(uint64_t /*maxData*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::sendWTMaxStreams(uint64_t /*maxStreams*/, bool /*isBidi*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::sendWTStreamsBlocked(uint64_t /*maxStreams*/,
                                       bool /*isBidi*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::sendWTDataBlocked(uint64_t /*maxData*/) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::Unit, WebTransport::ErrorCode>
QuicWebTransport::closeSessionImpl(folly::Optional<uint32_t> error) { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onUnidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit> QuicWebTransport::awaitUniStreamCredit() { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onBidirectionalStreamsAvailable(
    uint64_t numStreamsAvailable) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::SemiFuture<folly::Unit> QuicWebTransport::awaitBidiStreamCredit() { __builtin_trap() /* STUB: not implemented */; }

bool QuicWebTransport::canCreateUniStream() { __builtin_trap() /* STUB: not implemented */; }

bool QuicWebTransport::canCreateBidiStream() { __builtin_trap() /* STUB: not implemented */; }

void QuicWebTransport::onDatagramsAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
