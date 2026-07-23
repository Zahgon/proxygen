/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/samples/hq/HQClient.h>

#include <fstream>
#include <ostream>
#include <string>

#include <folly/io/async/AsyncTimeout.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/io/async/ScopedEventBaseThread.h>
#include <folly/json/json.h>

#include <proxygen/httpserver/samples/hq/FizzContext.h>
#include <proxygen/httpserver/samples/hq/H1QUpstreamSession.h>
#include <proxygen/httpserver/samples/hq/HQLoggerHelper.h>
#include <proxygen/httpserver/samples/hq/InsecureVerifierDangerousDoNotUseInProduction.h>
#include <proxygen/lib/utils/UtilInl.h>
#include <quic/api/QuicSocket.h>
#include <quic/client/QuicClientTransport.h>
#include <quic/common/udpsocket/FollyQuicAsyncUDPSocket.h>
#include <quic/congestion_control/CongestionControllerFactory.h>
#include <quic/fizz/client/handshake/FizzClientQuicHandshakeContext.h>

namespace quic::samples {

HQClient::HQClient(const HQToolClientParams& params)
    : params_(params), qEvb_(std::make_shared<FollyQuicEventBase>(&evb_)) { __builtin_trap() /* STUB: not implemented */; }

int HQClient::start(const folly::SocketAddress& localAddress) { __builtin_trap() /* STUB: not implemented */; }

void HQClient::onConnectionSetupError(quic::QuicError code) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQClient::onTransportReady() noexcept { __builtin_trap() /* STUB: not implemented */; }

proxygen::HTTPTransaction* HQClient::newTransaction(
    proxygen::HTTPTransactionHandler* handler) { __builtin_trap() /* STUB: not implemented */; }

proxygen::HTTPTransaction* FOLLY_NULLABLE
HQClient::sendRequest(const proxygen::URL& requestUrl) { __builtin_trap() /* STUB: not implemented */; }

void HQClient::drainSession() { __builtin_trap() /* STUB: not implemented */; }

void HQClient::sendRequests(bool closeSession, uint64_t numOpenableStreams) { __builtin_trap() /* STUB: not implemented */; }
static std::function<void()> selfSchedulingRequestRunner;

void HQClient::connectSuccess() { __builtin_trap() /* STUB: not implemented */; }

void HQClient::sendKnobFrame(const folly::StringPiece str) { __builtin_trap() /* STUB: not implemented */; }

void HQClient::onReplaySafe() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQClient::connectError(const quic::QuicError& error) { __builtin_trap() /* STUB: not implemented */; }

void HQClient::initializeQuicClient(const folly::SocketAddress& remoteAddress,
                                    const folly::SocketAddress& localAddress) { __builtin_trap() /* STUB: not implemented */; }

void HQClient::initializeQLogger() { __builtin_trap() /* STUB: not implemented */; }

void HQClient::onPathValidationResult(const PathInfo& pathInfo) { __builtin_trap() /* STUB: not implemented */; }

int startClient(const HQToolClientParams& params) { __builtin_trap() /* STUB: not implemented */; }

} // namespace quic::samples
