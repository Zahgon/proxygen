/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPDownstreamSession.h>

#include <proxygen/lib/http/session/HTTPSessionController.h>

namespace proxygen {

HTTPDownstreamSession::~HTTPDownstreamSession() = default;

void HTTPDownstreamSession::startNow() { __builtin_trap() /* STUB: not implemented */; }

void HTTPDownstreamSession::setupOnHeadersComplete(HTTPTransaction* txn,
                                                   HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransaction::Handler* HTTPDownstreamSession::getTransactionTimeoutHandler(
    HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

void HTTPDownstreamSession::onHeadersSent(const HTTPMessage& headers,
                                          bool codecWasReusable) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPDownstreamSession::allTransactionsStarted() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
