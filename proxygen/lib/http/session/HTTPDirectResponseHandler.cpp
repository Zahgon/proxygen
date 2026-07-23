/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPDirectResponseHandler.h>

#include <folly/Conv.h>
#include <proxygen/lib/http/session/HTTPErrorPage.h>

using folly::IOBuf;
using std::string;
using std::unique_ptr;

namespace proxygen {

HTTPDirectResponseHandler::HTTPDirectResponseHandler(
    unsigned statusCode, std::string statusMsg, const HTTPErrorPage* errorPage)
    : txn_(nullptr),
      errorPage_(errorPage),
      statusMessage_(std::move(statusMsg)),
      statusCode_(statusCode),
      headersSent_(false),
      eomSent_(false),
      forceConnectionClose_(true) { __builtin_trap() /* STUB: not implemented */; }

HTTPDirectResponseHandler::~HTTPDirectResponseHandler() = default;

void HTTPDirectResponseHandler::setTransaction(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onHeadersComplete(
    std::unique_ptr<HTTPMessage> /*msg*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onBody(unique_ptr<IOBuf> /*chain*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onTrailers(
    unique_ptr<HTTPHeaders> /*trailers*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onUpgrade(
    UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPDirectResponseHandler::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
