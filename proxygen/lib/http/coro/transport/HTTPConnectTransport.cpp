/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/transport/HTTPConnectTransport.h"
#include <folly/logging/xlog.h>

using folly::AsyncSocketException;
using AsyncSocketExceptionType =
    folly::AsyncSocketException::AsyncSocketExceptionType;
using folly::coro::co_error;

namespace proxygen::coro {

HTTPConnectTransport::HTTPConnectTransport(
    std::unique_ptr<HTTPConnectStream> connectStream)
    : connectStream_(std::move(connectStream)),
      flowControlWindowOpen_(connectStream_->eventBase_,
                             std::chrono::milliseconds(0)) { __builtin_trap() /* STUB: not implemented */; }

HTTPConnectTransport::~HTTPConnectTransport() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectTransport::scheduleAsyncRead(
    uint32_t size, const folly::CancellationToken& ct) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<size_t> HTTPConnectTransport::read(
    folly::MutableByteRange buf, std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<size_t> HTTPConnectTransport::read(
    folly::IOBufQueue& buf,
    size_t minReadSize,
    size_t newAllocationSize,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<folly::Unit> HTTPConnectTransport::write(
    folly::ByteRange buf,
    std::chrono::milliseconds timeout,
    folly::WriteFlags writeFlags,
    WriteInfo* writeInfo) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<folly::Unit> HTTPConnectTransport::write(
    folly::IOBufQueue& ioBufQueue,
    std::chrono::milliseconds timeout,
    folly::WriteFlags /*writeFlags*/,
    WriteInfo* writeInfo) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectTransport::windowOpen(HTTPCodec::StreamID /*id*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectTransport::close() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectTransport::shutdownWrite() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectTransport::closeWithReset() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
