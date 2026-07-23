/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/SimpleController.h>

#include <proxygen/lib/http/session/CodecErrorResponseHandler.h>
#include <proxygen/lib/http/session/HTTPDirectResponseHandler.h>
#include <proxygen/lib/http/session/HTTPSessionAcceptor.h>

namespace proxygen {

SimpleController::SimpleController(HTTPSessionAcceptor* acceptor)
    : acceptor_(acceptor) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* SimpleController::getRequestHandler(
    HTTPTransaction& txn, HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* SimpleController::getParseErrorHandler(
    HTTPTransaction* /*txn*/,
    const HTTPException& error,
    const folly::SocketAddress& localAddress) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* SimpleController::getTransactionTimeoutHandler(
    HTTPTransaction* /*txn*/, const folly::SocketAddress& localAddress) { __builtin_trap() /* STUB: not implemented */; }

void SimpleController::attachSession(HTTPSessionBase* /*sess*/) { __builtin_trap() /* STUB: not implemented */; }

void SimpleController::detachSession(const HTTPSessionBase* /*sess*/) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionHandler* SimpleController::createErrorHandler(
    uint32_t statusCode,
    const std::string& statusMessage,
    const HTTPErrorPage* errorPage) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds SimpleController::getGracefulShutdownTimeout() const { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
