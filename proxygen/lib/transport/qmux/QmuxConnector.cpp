/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/qmux/QmuxConnector.h>

#include <cstdint>
#include <fmt/core.h>
#include <folly/coro/Timeout.h>
#include <folly/futures/ThreadWheelTimekeeper.h>
#include <folly/io/Cursor.h>
#include <folly/io/IOBufQueue.h>
#include <folly/io/coro/Transport.h>
#include <folly/logging/xlog.h>
#include <quic/folly_utils/Utils.h>
#include <stdexcept>

namespace {
using namespace proxygen;
using namespace proxygen::qmux;
using folly::coro::co_error;

std::string_view toString(QmuxErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

enum class PeelStatus : std::uint8_t { NeedMore, GotParams, Error };

struct PeelOutcome {
  PeelStatus status{PeelStatus::NeedMore};
  QxTransportParams params{};
  std::string errorMsg;
};

// Parses the first record at the front of `buf`, expecting its first frame
// to be QX_TRANSPORT_PARAMETERS. On success:
//   - Removes the size header and TP frame from `buf`.
//   - If the record contained additional frames after the TP frame, rewraps
//     just those bytes in a fresh `writeRecord(...)` envelope and pushes
//     that rewrapped record back onto the front of `buf` ahead of any
//     subsequent records the same read returned.
// The caller can then hand `buf.move()` to QmuxSession as initialIngress;
// the session's codec parses it as a normal record stream.
PeelOutcome peelTransportParams(folly::IOBufQueue& buf) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<QxTransportParams> readPeerTransportParams(
    folly::coro::TransportIf& transport,
    folly::IOBufQueue& ingressBuf,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::qmux {

WtStreamManager::WtConfig makeWtConfig(
    const QxTransportParams& selfParams,
    const QxTransportParams& peerParams) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<QmuxSession::Ptr> QmuxConnector::connect(
    folly::EventBase* evb,
    WtDir dir,
    QxTransportParams selfParams,
    std::unique_ptr<folly::coro::TransportIf> transport,
    std::chrono::milliseconds timeout,
    QmuxSession::Config sessionConfig) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::qmux
