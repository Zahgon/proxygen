/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HQConnector.h>

#include <folly/io/SocketOptionMap.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/http/codec/H3EarlyDataHandler.h>
#include <proxygen/lib/http/session/HQSession.h>
#include <quic/api/QuicSocket.h>
#include <quic/common/address/QuicSocketAddressBridge.h>
#include <quic/common/events/FollyQuicEventBase.h>
#include <quic/common/udpsocket/FollyQuicAsyncUDPSocket.h>
#include <quic/congestion_control/CongestionControllerFactory.h>
#include <quic/fizz/client/handshake/FizzClientQuicHandshakeContext.h>

using namespace std;
using namespace fizz::client;

namespace proxygen {

HQConnector::HQConnector(Callback* callback,
                         std::chrono::milliseconds transactionTimeout,
                         bool useConnectionEndWithErrorCallback)
    : cb_(CHECK_NOTNULL(callback)),
      transactionTimeout_(transactionTimeout),
      useConnectionEndWithErrorCallback_(useConnectionEndWithErrorCallback) { __builtin_trap() /* STUB: not implemented */; }

HQConnector::~HQConnector() { __builtin_trap() /* STUB: not implemented */; }

std::chrono::microseconds HQConnector::timeElapsed() { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::reset() { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::setTransportSettings(
    quic::TransportSettings transportSettings) { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::setQuicPskCache(
    std::shared_ptr<quic::QuicPskCache> quicPskCache) { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::connect(
    folly::EventBase* eventBase,
    folly::Optional<folly::SocketAddress> localAddr,
    const folly::SocketAddress& connectAddr,
    std::shared_ptr<const FizzClientContext> fizzContext,
    std::shared_ptr<const fizz::CertificateVerifier> verifier,
    std::chrono::milliseconds connectTimeout,
    const folly::SocketOptionMap& socketOptions,
    folly::Optional<std::string> sni,
    std::shared_ptr<quic::QLogger> qLogger,
    std::shared_ptr<quic::LoopDetectorCallback> quicLoopDetectorCallback,
    std::shared_ptr<quic::QuicTransportStatsCallback>
        quicTransportStatsCallback) { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::onReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQConnector::connectError(quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
