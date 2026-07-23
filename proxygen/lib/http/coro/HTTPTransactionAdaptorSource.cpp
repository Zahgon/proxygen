/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPTransactionAdaptorSource.h"
#include "proxygen/lib/http/coro/HTTPError.h"
#include "proxygen/lib/http/coro/HTTPSourceReader.h"

namespace {
constexpr std::chrono::milliseconds kDefaultEgressTimeout =
    std::chrono::milliseconds(0);
}

namespace proxygen::coro {
HTTPTransactionAdaptorSource::HTTPTransactionAdaptorSource(
    folly::EventBase* evb)
    : evb_(evb),
      ingressSource_(evb, folly::none, this /*callback */),
      egressResumed_(evb, kDefaultEgressTimeout) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionAdaptorSource* HTTPTransactionAdaptorSource::create(
    folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionAdaptorSource::~HTTPTransactionAdaptorSource() { __builtin_trap() /* STUB: not implemented */; }

folly::CancellationToken HTTPTransactionAdaptorSource::getCancelToken() { __builtin_trap() /* STUB: not implemented */; }

HTTPSource* HTTPTransactionAdaptorSource::getIngressSource() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::setEgressSource(
    HTTPSourceHolder egressSource) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::setTransaction(
    HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onHeadersComplete(
    std::unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onBody(
    std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onTrailers(
    std::unique_ptr<HTTPHeaders> trailers) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onUpgrade(
    UpgradeProtocol /* protocol */) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onError(
    const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::windowOpen(HTTPCodec::StreamID /*id*/) { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::sourceComplete(
    HTTPCodec::StreamID /*id*/, folly::Optional<HTTPError> /*error*/) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPTransactionAdaptorSource::hasTransaction() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::startEgressLoop() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPTransactionAdaptorSource::egressLoop() { __builtin_trap() /* STUB: not implemented */; }

void HTTPTransactionAdaptorSource::requestCancellation() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
