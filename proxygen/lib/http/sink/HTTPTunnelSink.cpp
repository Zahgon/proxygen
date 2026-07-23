/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/sink/HTTPTunnelSink.h>

#include <folly/logging/xlog.h>

namespace proxygen {

constexpr uint16_t kMinReadSize = 1460;
constexpr uint16_t kMaxReadSize = 4000;
constexpr uint8_t kMaxOutstandingWrites = 1;

void HTTPTunnelSink::detachAndAbortIfIncomplete(
    std::unique_ptr<HTTPSink> self) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::sendBody(std::unique_ptr<folly::IOBuf> body) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::sendEOM() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTunnelSink::isEgressEOMSeen() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::sendAbort() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::getCurrentTransportInfo(
    wangle::TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::pauseIngress() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::resumeIngress() { __builtin_trap() /* STUB: not implemented */; }

[[nodiscard]] bool HTTPTunnelSink::isIngressPaused() const { __builtin_trap() /* STUB: not implemented */; }

[[nodiscard]] bool HTTPTunnelSink::isEgressPaused() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::setIdleTimeout(std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

// ReadCallback methods
void HTTPTunnelSink::getReadBuffer(void** buf, size_t* bufSize) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::readDataAvailable(size_t readSize) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::readEOF() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::readErr(const folly::AsyncSocketException& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

// Returns true if this sink is destroyed
bool HTTPTunnelSink::writeComplete() { __builtin_trap() /* STUB: not implemented */; }

// WriteCallback methods
void HTTPTunnelSink::writeSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTunnelSink::writeErr(size_t,
                              const folly::AsyncSocketException& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
