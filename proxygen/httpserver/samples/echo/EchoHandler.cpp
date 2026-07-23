/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "EchoHandler.h"

#include <folly/portability/GFlags.h>
#include <proxygen/httpserver/RequestHandler.h>
#include <proxygen/httpserver/ResponseBuilder.h>

#include "EchoStats.h"

using namespace proxygen;

DEFINE_bool(request_number,
            true,
            "Include request sequence number in response");

namespace EchoService {

EchoHandler::EchoHandler(EchoStats* stats) : stats_(stats) { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::onRequest(std::unique_ptr<HTTPMessage> req) noexcept { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::onUpgrade(UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::requestComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void EchoHandler::onError(ProxygenError /*err*/) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace EchoService
