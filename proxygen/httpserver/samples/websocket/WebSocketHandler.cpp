/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/samples/websocket/WebSocketHandler.h>

#include <folly/io/async/EventBaseManager.h>

using namespace proxygen;

namespace websockethandler {

const std::string kWSKeyHeader = "Sec-WebSocket-Key";
const std::string kWSProtocolHeader = "Sec-WebSocket-Protocol";
const std::string kWSExtensionsHeader = "Sec-WebSocket-Extensions";
const std::string kWSAcceptHeader = "Sec-WebSocket-Accept";
const std::string kWSVersionHeader = "Sec-WebSocket-Version";

const std::string kWSVersion = "13";
const std::string kUpgradeTo = "Websocket";

void WebSocketHandler::onRequest(
    std::unique_ptr<HTTPMessage> request) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onUpgrade(UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::requestComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketHandler::onError(ProxygenError err) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::unique_ptr<folly::IOBuf>,
                WebSocketStream::WebSocketStreamError>
WebSocketStream::onData(std::unique_ptr<folly::IOBuf> chain) { __builtin_trap() /* STUB: not implemented */; }

} // namespace websockethandler
