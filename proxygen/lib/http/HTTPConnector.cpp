/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>
#include <proxygen/lib/http/HTTPConnector.h>

#include <folly/io/SocketOptionMap.h>
#include <folly/io/async/AsyncSSLSocket.h>
#include <proxygen/lib/http/codec/DefaultHTTPCodecFactory.h>
#include <proxygen/lib/http/codec/HTTP1xCodec.h>
#include <proxygen/lib/http/codec/HTTP2Codec.h>
#include <proxygen/lib/http/session/HTTPTransaction.h>
#include <proxygen/lib/http/session/HTTPUpstreamSession.h>
#include <wangle/ssl/SSLUtil.h>

using namespace folly;
using namespace std;

namespace proxygen {

HTTPConnector::HTTPConnector(Callback* callback,
                             folly::HHWheelTimer* timeoutSet)
    : HTTPConnector(callback, WheelTimerInstance(timeoutSet)) { __builtin_trap() /* STUB: not implemented */; }

HTTPConnector::HTTPConnector(Callback* callback,
                             const WheelTimerInstance& timeout)
    : cb_(CHECK_NOTNULL(callback)),
      timeout_(timeout),
      httpCodecFactory_(std::make_unique<DefaultHTTPCodecFactory>()) { __builtin_trap() /* STUB: not implemented */; }

HTTPConnector::~HTTPConnector() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::reset(bool invokeCallbacks) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::setPlaintextProtocol(const std::string& plaintextProto) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::setHTTPVersionOverride(bool enabled) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::connect(EventBase* eventBase,
                            const folly::SocketAddress& connectAddr,
                            std::chrono::milliseconds timeoutMs,
                            const SocketOptionMap& socketOptions,
                            const folly::SocketAddress& bindAddr) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::connectSSL(EventBase* eventBase,
                               const folly::SocketAddress& connectAddr,
                               const shared_ptr<const SSLContext>& context,
                               std::shared_ptr<folly::ssl::SSLSession> session,
                               std::chrono::milliseconds timeoutMs,
                               const SocketOptionMap& socketOptions,
                               const folly::SocketAddress& bindAddr,
                               const std::string& serverName) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::microseconds HTTPConnector::timeElapsed() { __builtin_trap() /* STUB: not implemented */; }

// Callback interface

void HTTPConnector::connectSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnector::connectErr(const AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
