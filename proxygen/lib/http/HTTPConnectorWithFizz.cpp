/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPConnectorWithFizz.h>
#include <proxygen/lib/http/session/HTTPUpstreamSession.h>

using namespace fizz::client;

namespace proxygen {

void HTTPConnectorWithFizz::connectFizz(
    folly::EventBase* eventBase,
    const folly::SocketAddress& connectAddr,
    std::shared_ptr<const FizzClientContext> context,
    std::shared_ptr<const fizz::CertificateVerifier> verifier,
    std::chrono::milliseconds totalTimeout,
    std::chrono::milliseconds tcpConnectTimeout,
    const folly::SocketOptionMap& socketOptions,
    const folly::SocketAddress& bindAddr,
    folly::Optional<std::string> sni,
    folly::Optional<std::string> pskIdentity) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectorWithFizz::connectSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
