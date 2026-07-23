/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/webtransport/WebTransport.h"

namespace {

// read handle is invalid after reading a terminal ev (exc or eom)
using StreamData = proxygen::WebTransport::StreamData;
bool isTerminalEv(const folly::Try<StreamData>& ev) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

WebTransport::Exception::Exception(uint32_t inError)
    : std::runtime_error(folly::to<std::string>(
          "Peer reset or abandoned stream with error=", inError)),
      error(inError) { __builtin_trap() /* STUB: not implemented */; }

WebTransport::Exception::Exception(uint32_t inError, const std::string& msg)
    : std::runtime_error(folly::to<std::string>(msg, " with error=", inError)),
      error(inError) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ folly::Expected<uint32_t, WebTransport::ErrorCode>
WebTransport::toApplicationErrorCode(uint64_t h) { __builtin_trap() /* STUB: not implemented */; }

void WebTransport::StreamReadHandle::awaitNextRead(
    folly::Executor* exec,
    ReadStreamDataFn readCb,
    folly::Optional<std::chrono::milliseconds> timeout) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
