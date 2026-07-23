/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPSessionAcceptor.h>

#include <proxygen/lib/http/session/HTTPDefaultSessionCodecFactory.h>

using folly::SocketAddress;
using std::string;
using std::unique_ptr;

namespace proxygen {

const SocketAddress HTTPSessionAcceptor::unknownSocketAddress_("0.0.0.0", 0);

HTTPSessionAcceptor::HTTPSessionAcceptor(
    std::shared_ptr<const AcceptorConfiguration> accConfig)
    : HTTPSessionAcceptor(std::move(accConfig), nullptr) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionAcceptor::HTTPSessionAcceptor(
    std::shared_ptr<const AcceptorConfiguration> accConfig,
    std::shared_ptr<HTTPCodecFactory> codecFactory)
    : HTTPAcceptor(std::move(accConfig)),
      codecFactory_(codecFactory),
      simpleController_(std::make_shared<SimpleController>(this)) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionAcceptor::~HTTPSessionAcceptor() = default;

const HTTPErrorPage* HTTPSessionAcceptor::getErrorPage(
    const SocketAddress& addr) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionAcceptor::onNewConnection(folly::AsyncTransport::UniquePtr sock,
                                          const SocketAddress* peerAddress,
                                          const string& nextProtocol,
                                          wangle::SecureTransportType,
                                          const wangle::TransportInfo& tinfo) { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPSessionAcceptor::dropIdleConnections(size_t num) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
