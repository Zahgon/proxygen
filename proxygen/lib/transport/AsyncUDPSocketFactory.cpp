/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/transport/AsyncUDPSocketFactory.h"

namespace proxygen {

AsyncUDPSocketFactory::AsyncUDPSocketFactory(
    folly::EventBase* eventBase,
    folly::SocketAddress v6Address,
    std::optional<folly::SocketAddress> v4Address)
    : v6Address_(std::move(v6Address)), v4Address_(std::move(v4Address)) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::unique_ptr<folly::AsyncUDPSocket>, proxygen::Exception>
AsyncUDPSocketFactory::createSocket(
    const folly::SocketAddress& destinationAddress,
    SocketCreateOptions options) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<folly::SocketAddress, proxygen::Exception>
AsyncUDPSocketFactory::getBindingAddress(
    const folly::SocketAddress& destination) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
