/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/transport/HTTPConnectAsyncTransport.h"
#include <folly/logging/xlog.h>

namespace proxygen::coro {

HTTPConnectAsyncTransport::HTTPConnectAsyncTransport(
    std::unique_ptr<HTTPConnectStream> connectStream)
    : connectStream_(std::move(connectStream)) { __builtin_trap() /* STUB: not implemented */; }

HTTPConnectAsyncTransport::~HTTPConnectAsyncTransport() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::sourceComplete(
    HTTPCodec::StreamID /*id*/, folly::Optional<HTTPError> error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::setReadCB(ReadCallback* callback) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPConnectAsyncTransport::read() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::writeChain(WriteCallback* callback,
                                           std::unique_ptr<folly::IOBuf>&& buf,
                                           folly::WriteFlags /*flags*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::shutdownRead() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::shutdownWrite() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::shutdownWriteNow() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::bytesProcessed(HTTPCodec::StreamID /*id*/,
                                               size_t amount,
                                               size_t /*toAck*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectAsyncTransport::errorWrites() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
