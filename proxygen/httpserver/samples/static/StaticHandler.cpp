/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "StaticHandler.h"

#include <folly/FileUtil.h>
#include <folly/executors/GlobalExecutor.h>
#include <folly/io/async/EventBaseManager.h>
#include <proxygen/httpserver/ResponseBuilder.h>
#include <proxygen/lib/utils/SafePathUtils.h>

using namespace proxygen;

namespace StaticService {

/**
 * Handles requests by serving the file named in path.  Only supports GET.
 * reads happen in a CPU thread pool since read(2) is blocking.
 * If egress pauses, file reading is also paused.
 */

void StaticHandler::onRequest(std::unique_ptr<HTTPMessage> headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::readFile(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onBody(std::unique_ptr<folly::IOBuf> /*body*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onUpgrade(UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::requestComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void StaticHandler::onError(ProxygenError /*err*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool StaticHandler::checkForCompletion() { __builtin_trap() /* STUB: not implemented */; }

} // namespace StaticService
