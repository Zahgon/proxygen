/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/samples/hq/SampleHandlers.h>
#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>

#include <folly/String.h>
#include <proxygen/lib/utils/Logging.h>
#include <string>

namespace {
std::atomic<bool> shouldPassHealthChecks{true};
}

DEFINE_string(static_root,
              "",
              "Path to serve static files from. Disabled if empty.");

namespace quic::samples {

using namespace proxygen;

HTTPTransactionHandler* Dispatcher::getRequestHandler(HTTPMessage* msg) { __builtin_trap() /* STUB: not implemented */; }

class WaitReleaseHandler;

std::unordered_map<uint, WaitReleaseHandler*>&
WaitReleaseHandler::getWaitingHandlers() { __builtin_trap() /* STUB: not implemented */; }

std::mutex& WaitReleaseHandler::getMutex() { __builtin_trap() /* STUB: not implemented */; }

void WaitReleaseHandler::onHeadersComplete(
    std::unique_ptr<proxygen::HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void WaitReleaseHandler::maybeCleanup() { __builtin_trap() /* STUB: not implemented */; }
// ServerPushHandler methods
//

class ServerPushHandler;

void ServerPushHandler::onHeadersComplete(
    std::unique_ptr<proxygen::HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::sendPushPromise(proxygen::HTTPTransaction* txn,
                                        const std::string& pushedResourceUrl) { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::sendPushResponse(proxygen::HTTPTransaction* pushTxn,
                                         const std::string& pushedResourceUrl,
                                         const std::string& pushedResourceBody,
                                         bool eom) { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::sendErrorResponse(const std::string& body) { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::sendOkResponse(const std::string& body, bool eom) { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::onBody(
    std::unique_ptr<folly::IOBuf> /*chain*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void ServerPushHandler::onError(const proxygen::HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onHeadersComplete(
    std::unique_ptr<proxygen::HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::readHandler(
    WebTransport::StreamReadHandle* readHandle,
    uint64_t id,
    folly::Try<WebTransport::StreamData> streamData) { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onWebTransportBidiStream(
    HTTPCodec::StreamID id, WebTransport::BidiStreamHandle stream) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onWebTransportUniStream(
    HTTPCodec::StreamID id,
    WebTransport::StreamReadHandle* readHandle) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onWebTransportSessionClose(
    folly::Optional<uint32_t> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onDatagram(
    std::unique_ptr<folly::IOBuf> datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void DeviousBatonHandler::onError(
    const proxygen::HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }
} // namespace quic::samples
