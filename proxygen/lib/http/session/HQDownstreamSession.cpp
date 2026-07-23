/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQDownstreamSession.h>

namespace proxygen {

void HQDownstreamSession::onWriteCipherAvailable() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::onTransportReady() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::onFullHandshakeDone() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::onAppRateLimited() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::onConnectionSetupErrorHandler(
    quic::QuicError /* error */) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::setupOnHeadersComplete(HTTPTransaction* txn,
                                                 HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

bool HQDownstreamSession::isDetachable(bool) const { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::attachThreadLocals(
    folly::EventBase*,
    std::shared_ptr<const folly::SSLContext>,
    const WheelTimerInstance&,
    HTTPSessionStats*,
    FilterIteratorFn,
    HeaderCodec::Stats*,
    HTTPSessionController*) { __builtin_trap() /* STUB: not implemented */; }

void HQDownstreamSession::detachThreadLocals(bool) { __builtin_trap() /* STUB: not implemented */; }

bool HQDownstreamSession::pushAllowedByGoaway(hq::PushId pushId) { __builtin_trap() /* STUB: not implemented */; }

HQDownstreamSession::HQEgressPushStream* FOLLY_NULLABLE
HQDownstreamSession::createEgressPushStream(hq::PushId pushId,
                                            quic::StreamId streamId,
                                            quic::StreamId parentStreamId) { __builtin_trap() /* STUB: not implemented */; }

// this is the creation of outgoing pushed transaction
HTTPTransaction* FOLLY_NULLABLE HQDownstreamSession::newPushedTransaction(
    HTTPCodec::StreamID parentRequestStreamId,
    HTTPTransaction::PushHandler* handler,
    ProxygenError* error) {

  if (isClosing()) {
    VLOG(3) << __func__ << " Not creating transaction - draining ";
    SET_PROXYGEN_ERROR_IF(error, ProxygenError::kErrorTransportIsDraining);
    return nullptr;
  }

  auto parentRequestStream = findNonDetachedStream(parentRequestStreamId);
  if (!parentRequestStream) {
    VLOG(3) << __func__
            << " Not creating transaction - request stream StreamID="
            << parentRequestStreamId << " not found";
    SET_PROXYGEN_ERROR_IF(error, ProxygenError::kErrorParentStreamNotExist);
    return nullptr;
  }

  // Allocate a new egress unidirectional stream from the socket
  // this method will throw exception on failure
  auto pushStreamId = sock_->createUnidirectionalStream();

  // Record the newly created push transaction in the session
  // NOTE: should be stored in the transaction
  // NOTE: should be cleaned up when the transaction is closed
  if (!pushStreamId) {
    VLOG(2) << __func__ << " failed to create new unidirectional stream";
    SET_PROXYGEN_ERROR_IF(error, ProxygenError::kErrorCreatingStream);
    return nullptr;
  }

  auto pushId = createNewPushId();

  // Create the actual outgoing Egress Push stream.
  auto pushStream = createEgressPushStream(
      pushId, pushStreamId.value(), parentRequestStreamId);

  if (!pushStream) {
    LOG(ERROR) << "Creation of the push stream failed, pushID=" << pushId;
    SET_PROXYGEN_ERROR_IF(error, ProxygenError::kErrorCreatingStream);
    return nullptr;
  }

  VLOG(4) << "New pushed transaction: pushId=" << pushId
          << "; pushStreamId=" << pushStreamId.value()
          << "; assocStreamId=" << parentRequestStreamId;

  pushStream->txn_.setHandler(handler);
  return &pushStream->txn_;
}

HQSession::HQStreamTransportBase* HQDownstreamSession::findPushStream(
    quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQDownstreamSession::HQEgressPushStream* FOLLY_NULLABLE
HQDownstreamSession::findEgressPushStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

bool HQDownstreamSession::erasePushStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HQDownstreamSession::numberOfEgressPushStreams() const { __builtin_trap() /* STUB: not implemented */; }

// Push-stream implementation of the "sendPushPromise"
// It invokes HQStreamTransport::sendPushPromise
// Since this method does not uses codecs directly, it should not
// set an active codec
void HQDownstreamSession::HQEgressPushStream::sendPushPromise(
    HTTPTransaction* txn,
    folly::Optional<hq::PushId> pushId,
    const HTTPMessage& headers,
    HTTPHeaderSize* size,
    bool includeEOM) { __builtin_trap() /* STUB: not implemented */; }

size_t HQDownstreamSession::HQEgressPushStream::generateStreamPushId() { __builtin_trap() /* STUB: not implemented */; }

// Return a new push id that can be used for outgoing transactions
hq::PushId HQDownstreamSession::createNewPushId() { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<HTTPHeaders> HQDownstreamSession::getExtraHeaders(
    const HTTPMessage& headers, quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
