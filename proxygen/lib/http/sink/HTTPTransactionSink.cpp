/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/sink/HTTPTransactionSink.h>

#include <proxygen/lib/http/session/HQSession.h>

namespace proxygen {

int HTTPTransactionSink::getTCPTransportFD() const { __builtin_trap() /* STUB: not implemented */; }

const folly::AsyncTransportCertificate*
HTTPTransactionSink::getPeerCertificate() const { __builtin_trap() /* STUB: not implemented */; }

quic::QuicSocket* HTTPTransactionSink::getQUICTransport() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionSink::sendPing(uint64_t data) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransactionSink::addSessionObserver(
    HTTPSessionObserverContainer::ManagedObserver* observer) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
