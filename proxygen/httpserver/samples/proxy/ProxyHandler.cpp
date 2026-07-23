/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "ProxyHandler.h"

#include <folly/io/SocketOptionMap.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/portability/GFlags.h>
#include <proxygen/httpserver/RequestHandler.h>
#include <proxygen/httpserver/ResponseBuilder.h>
#include <proxygen/lib/http/session/HTTPUpstreamSession.h>
#include <proxygen/lib/utils/URL.h>

#include "ProxyStats.h"

using namespace proxygen;
using std::string;
using std::unique_ptr;

DEFINE_int32(proxy_connect_timeout, 1000, "connect timeout in milliseconds");

namespace {
static const uint32_t kMinReadSize = 1460;
static const uint32_t kMaxReadSize = 4000;

static const uint8_t READS_SHUTDOWN = 1;
static const uint8_t WRITES_SHUTDOWN = 2;
static const uint8_t CLOSED = READS_SHUTDOWN | WRITES_SHUTDOWN;
} // namespace

namespace ProxyService {

ProxyHandler::ProxyHandler(ProxyStats* stats, folly::HHWheelTimer* timer)
    : stats_(stats), connector_{this, timer}, serverHandler_(*this) { __builtin_trap() /* STUB: not implemented */; }

ProxyHandler::~ProxyHandler() { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onRequest(std::unique_ptr<HTTPMessage> headers) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::connectSuccess(HTTPUpstreamSession* session) { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::connectError(const folly::AsyncSocketException& ex) { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerHeadersComplete(
    unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerBody(std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::detachServerTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onServerEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::requestComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onError(ProxygenError err) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::abortDownstream() { __builtin_trap() /* STUB: not implemented */; }

bool ProxyHandler::checkForShutdown() { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::connectSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::connectErr(const folly::AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::getReadBuffer(void** bufReturn, size_t* lenReturn) { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::readDataAvailable(size_t len) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::readEOF() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::readErr(const folly::AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::writeSuccess() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ProxyHandler::writeErr(size_t /*bytesWritten*/,
                            const folly::AsyncSocketException& ex) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace ProxyService
