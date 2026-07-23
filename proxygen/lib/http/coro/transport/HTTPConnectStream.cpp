/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/transport/HTTPConnectStream.h"
#include <folly/logging/xlog.h>

namespace proxygen::coro {

HTTPConnectStream::HTTPConnectStream(Ownership ownership,
                                     CoroSessionHandle session,
                                     RequestHeaderMap connectHeaders,
                                     size_t egressBufferSize)
    : session_(ownership == Ownership::Unique ? session
                                              : CoroSessionHandle(nullptr)),
      eventBase_(session->getEventBase()),
      egressBufferSize_(egressBufferSize),
      egressSource_(new HTTPStreamSource(
          session->getEventBase(), folly::none, this, egressBufferSize)),
      localAddr_(session->getLocalAddress()),
      peerAddr_(session->getPeerAddress()),
      connectHeaders_(std::move(connectHeaders)) { __builtin_trap() /* STUB: not implemented */; }

HTTPConnectStream::~HTTPConnectStream() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::unique_ptr<HTTPConnectStream>>
HTTPConnectStream::connect(CoroSessionHandle session,
                           HTTPCoroSession::RequestReservation reservation,
                           std::string authority,
                           std::chrono::milliseconds timeout,
                           RequestHeaderMap connectHeaders,
                           size_t egressBufferSize) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::unique_ptr<HTTPConnectStream>>
HTTPConnectStream::connectUnique(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    std::string authority,
    std::chrono::milliseconds timeout,
    RequestHeaderMap connectHeaders,
    size_t egressBufferSize) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPConnectStream::connectImpl(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    std::string authority,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::bytesProcessed(HTTPCodec::StreamID id,
                                       size_t amount,
                                       size_t toAck) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::windowOpen(HTTPCodec::StreamID id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::sourceComplete(HTTPCodec::StreamID id,
                                       folly::Optional<HTTPError> error) { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::shutdownRead() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::shutdownWrite() { __builtin_trap() /* STUB: not implemented */; }

void HTTPConnectStream::close() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPConnectStream::canRead() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPConnectStream::canWrite() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
