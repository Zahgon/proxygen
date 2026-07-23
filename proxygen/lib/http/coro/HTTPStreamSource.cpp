/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPStreamSource.h"
#include <folly/logging/xlog.h>

constexpr uint32_t kMaxBufferedDatagramSize = 65536;

namespace proxygen::coro {

HTTPStreamSource::HTTPStreamSource(folly::EventBase* evb,
                                   HTTPCodec::StreamID id,
                                   Callback* callback,
                                   uint32_t recvStreamFlowControlWindow,
                                   std::chrono::milliseconds readTimeout,
                                   bool strictFlowControl)
    : id_(id),
      callback_(callback),
      recvWindow_(recvStreamFlowControlWindow),
      event_(CHECK_NOTNULL(evb), readTimeout),
      sinkMode_(false),
      sourceComplete_(false),
      strictFlowControl_(strictFlowControl),
      shouldValidateContentLength_(true),
      canSuspend_(true) { __builtin_trap() /* STUB: not implemented */; }

HTTPStreamSource::HTTPStreamSource(folly::EventBase* evb,
                                   HTTPCodec::StreamID id,
                                   Callback& callback,
                                   uint32_t recvStreamFlowControlWindow,
                                   std::chrono::milliseconds readTimeout)
    : HTTPStreamSource(
          evb, id, &callback, recvStreamFlowControlWindow, readTimeout, true) { __builtin_trap() /* STUB: not implemented */; }

HTTPStreamSource::HTTPStreamSource(folly::EventBase* evb,
                                   folly::Optional<HTTPCodec::StreamID> id,
                                   Callback* callback,
                                   uint32_t egressBufferSize)
    : HTTPStreamSource(evb,
                       (id ? *id : HTTPCodec::MaxStreamID),
                       callback,
                       egressBufferSize,
                       std::chrono::milliseconds(0),
                       false) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::headers(std::unique_ptr<HTTPMessage> msg, bool eom) { __builtin_trap() /* STUB: not implemented */; }

auto HTTPStreamSource::body(BufQueue body, uint16_t padding, bool eom)
    -> FlowControlState { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::datagram(std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::pushPromise(std::unique_ptr<HTTPMessage> promise,
                                   HTTPSource* pushSource,
                                   bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::trailers(std::unique_ptr<HTTPHeaders> trailers) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::padding(uint16_t bytes) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::eom() { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::abort(HTTPErrorCode error, std::string_view details) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPHeaderEvent> HTTPStreamSource::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> HTTPStreamSource::readBodyEvent(uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::stopReading(
    folly::Optional<const HTTPErrorCode> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool HTTPStreamSource::validateHeaders(const HTTPMessage& msg, bool eom) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::setError(HTTPErrorCode error,
                                std::string msg,
                                bool ingress) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::setErrorImpl(HTTPErrorCode error,
                                    std::string msg,
                                    bool ingress) { __builtin_trap() /* STUB: not implemented */; }

void HTTPStreamSource::enableSinkMode() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPStreamSource::waitForEvent() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
