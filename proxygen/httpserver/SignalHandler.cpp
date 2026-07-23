/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/SignalHandler.h>

#include <folly/io/async/EventBaseManager.h>
#include <proxygen/httpserver/HTTPServer.h>

using folly::EventBaseManager;

namespace proxygen {

SignalHandler::SignalHandler(HTTPServer* server)
    : folly::AsyncSignalHandler(EventBaseManager::get()->getEventBase()),
      server_(server) { __builtin_trap() /* STUB: not implemented */; }

void SignalHandler::install(const std::vector<int>& signals) { __builtin_trap() /* STUB: not implemented */; }

void SignalHandler::signalReceived(int /*signum*/) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
