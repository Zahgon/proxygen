/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/CodecErrorResponseHandler.h>

using folly::IOBuf;
using std::unique_ptr;

namespace proxygen {

CodecErrorResponseHandler::CodecErrorResponseHandler(ErrorCode /*statusCode*/)
    : txn_(nullptr) { __builtin_trap() /* STUB: not implemented */; }

CodecErrorResponseHandler::~CodecErrorResponseHandler() = default;

void CodecErrorResponseHandler::setTransaction(HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onHeadersComplete(
    std::unique_ptr<HTTPMessage> /*msg*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onBody(unique_ptr<IOBuf> /*chain*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onTrailers(
    unique_ptr<HTTPHeaders> /*trailers*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onUpgrade(
    UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CodecErrorResponseHandler::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
