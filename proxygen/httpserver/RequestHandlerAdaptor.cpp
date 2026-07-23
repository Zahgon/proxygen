/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/RequestHandlerAdaptor.h>

#include <folly/Range.h>
#include <proxygen/httpserver/PushHandler.h>
#include <proxygen/httpserver/RequestHandler.h>
#include <proxygen/httpserver/ResponseBuilder.h>

namespace proxygen {

RequestHandlerAdaptor::RequestHandlerAdaptor(RequestHandler* requestHandler)
    : ResponseHandler(requestHandler) { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::setTransaction(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

namespace {
constexpr folly::StringPiece k100Continue{"100-continue"};
} // namespace

void RequestHandlerAdaptor::onHeadersComplete(
    std::unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onBody(std::unique_ptr<folly::IOBuf> c) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onChunkHeader(size_t /*length*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onChunkComplete() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onTrailers(
    std::unique_ptr<HTTPHeaders> /*trailers*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onUpgrade(UpgradeProtocol protocol) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onGoaway(ErrorCode code) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendHeaders(HTTPMessage& msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendChunkHeader(size_t len) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendBody(std::unique_ptr<folly::IOBuf> b) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendChunkTerminator() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::sendAbort(
    folly::Optional<ErrorCode> errorCode) noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::refreshTimeout() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::pauseIngress() noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::resumeIngress() noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<ResponseHandler*, ProxygenError>
RequestHandlerAdaptor::newPushedResponse(PushHandler* pushHandler) noexcept { __builtin_trap() /* STUB: not implemented */; }

const wangle::TransportInfo& RequestHandlerAdaptor::getSetupTransportInfo()
    const noexcept { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::getCurrentTransportInfo(
    wangle::TransportInfo* tinfo) const { __builtin_trap() /* STUB: not implemented */; }

void RequestHandlerAdaptor::setError(ProxygenError err) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
