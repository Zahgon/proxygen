/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/portability/GFlags.h>
#include <proxygen/httpserver/samples/hq/FizzContext.h>
#include <proxygen/httpserver/samples/hq/H2Server.h>
#include <proxygen/httpserver/samples/hq/HQServerModule.h>
#include <proxygen/httpserver/samples/hq/SampleHandlers.h>
#include <proxygen/lib/http/session/HQSession.h>

using namespace proxygen;

namespace {
void sendKnobFrame(HQSession* session, const folly::StringPiece str) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace quic::samples {

void startServer(
    const HQToolServerParams& params,
    std::unique_ptr<quic::QuicTransportStatsCallbackFactory>&& statsFactory) { __builtin_trap() /* STUB: not implemented */; }

} // namespace quic::samples
