/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>
#include <proxygen/lib/http/webtransport/WtEgressContainer.h>

namespace proxygen::detail {

WtBufferedStreamData::PendingWrite::PendingWrite(
    std::unique_ptr<folly::IOBuf> data,
    proxygen::WebTransport::ByteEventCallback* callback,
    uint64_t offset,
    bool finFlag) noexcept
    : buf(folly::IOBufQueue::cacheChainLength()),
      deliveryCallback(callback),
      offset(offset),
      fin(finFlag) { __builtin_trap() /* STUB: not implemented */; }

WtBufferedStreamData::FcRes WtBufferedStreamData::enqueue(
    std::unique_ptr<folly::IOBuf> data,
    bool fin,
    proxygen::WebTransport::ByteEventCallback* callback) noexcept { __builtin_trap() /* STUB: not implemented */; }

WtBufferedStreamData::DequeueResult WtBufferedStreamData::dequeue(
    uint64_t atMost) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool WtBufferedStreamData::onlyFinPending() const { __builtin_trap() /* STUB: not implemented */; }

void WtBufferedStreamData::clear(uint64_t id) noexcept { __builtin_trap() /* STUB: not implemented */; }

}; // namespace proxygen::detail
