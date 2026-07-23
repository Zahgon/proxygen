/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "WebSocketClient.h"

#include <proxygen/lib/http/HTTPMessage.h>
#include <proxygen/lib/http/session/HTTPUpstreamSession.h>
#include <utility>

using namespace folly;
using namespace proxygen;
using namespace std;

namespace websocketclient {

WebSocketClient::WebSocketClient(EventBase* evb, proxygen::URL url)
    : evb_(evb), url_(std::move(url)) { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::connectSuccess(HTTPUpstreamSession* session) { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::setupRequest() { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::sendRequest(HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::connectError(const folly::AsyncSocketException& ex) { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::setTransaction(HTTPTransaction*) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onHeadersComplete(unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onBody(std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onTrailers(std::unique_ptr<HTTPHeaders>) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onUpgrade(UpgradeProtocol) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WebSocketClient::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace websocketclient
