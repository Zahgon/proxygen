/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQUpstreamSession.h>
#include <quic/common/events/FollyQuicEventBase.h>
#include <wangle/acceptor/ConnectionManager.h>

namespace proxygen {

HQUpstreamSession::~HQUpstreamSession() { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::startNow() { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::connectTimeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::onTransportReady() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::onFirstPeerPacketProcessed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::connectSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::onReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::handleReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::onConnectionEnd() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::onConnectionSetupErrorHandler(
    quic::QuicError code) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HQUpstreamSession::isDetachable(bool checkSocket) const { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::attachThreadLocals(
    folly::EventBase* eventBase,
    std::shared_ptr<const folly::SSLContext>,
    const WheelTimerInstance& timeout,
    HTTPSessionStats* stats,
    FilterIteratorFn fn,
    HeaderCodec::Stats* headerCodecStats,
    HTTPSessionController* controller) { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::detachThreadLocals(bool) { __builtin_trap() /* STUB: not implemented */; }

bool HQUpstreamSession::tryBindIngressStreamToTxn(
    quic::StreamId streamId,
    hq::PushId pushId,
    HQIngressPushStream* pushStream) { __builtin_trap() /* STUB: not implemented */; }

// Called when we receive a push promise
HQUpstreamSession::HQStreamTransportBase*
HQUpstreamSession::createIngressPushStream(HTTPCodec::StreamID parentId,
                                           hq::PushId pushId) { __builtin_trap() /* STUB: not implemented */; }

HQSession::HQStreamTransportBase* HQUpstreamSession::findPushStream(
    quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQUpstreamSession::HQIngressPushStream* FOLLY_NULLABLE
HQUpstreamSession::findIngressPushStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

HQUpstreamSession::HQIngressPushStream* FOLLY_NULLABLE
HQUpstreamSession::findIngressPushStreamByPushId(hq::PushId pushId) { __builtin_trap() /* STUB: not implemented */; }

bool HQUpstreamSession::erasePushStream(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HQUpstreamSession::numberOfIngressPushStreams() const { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::dispatchPushStream(quic::StreamId pushStreamId,
                                           hq::PushId,
                                           size_t) { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::HQIngressPushStream::bindTo(quic::StreamId streamId) { __builtin_trap() /* STUB: not implemented */; }

// This can only be unbound in that it has not received a stream ID yet
void HQUpstreamSession::eraseUnboundStream(HQStreamTransportBase* hqStream) { __builtin_trap() /* STUB: not implemented */; }

void HQUpstreamSession::cleanupUnboundPushStreams(
    std::vector<quic::StreamId>& streamsToCleanup) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
