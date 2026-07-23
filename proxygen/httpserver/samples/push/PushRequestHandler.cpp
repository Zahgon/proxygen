/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "PushRequestHandler.h"

#include "proxygen/httpserver/samples/push/PushStats.h"
#include <folly/FileUtil.h>
#include <proxygen/httpserver/PushHandler.h>
#include <proxygen/httpserver/RequestHandler.h>
#include <proxygen/httpserver/ResponseBuilder.h>

using namespace proxygen;

namespace PushService {

const std::string kPushFileName("proxygen/httpserver/samples/push/pusheen.txt");
std::string gPushBody;

// Create a large body so we can give time for the push request to be made
std::string createLargeBody() { __builtin_trap() /* STUB: not implemented */; }

PushRequestHandler::PushRequestHandler(PushStats* stats) : stats_(stats) { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::onRequest(
    std::unique_ptr<HTTPMessage> headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::onUpgrade(UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::requestComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void PushRequestHandler::onError(ProxygenError /*err*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace PushService
