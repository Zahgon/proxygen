/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/FlowControlFilter.h>

namespace proxygen {

namespace {
HTTPException getException(const std::string& msg) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

FlowControlFilter::FlowControlFilter(Callback& callback,
                                     folly::IOBufQueue& writeBuf,
                                     HTTPCodec* codec,
                                     uint32_t recvCapacity)
    : notify_(callback),
      recvWindow_(codec->getDefaultWindowSize()),
      sendWindow_(codec->getDefaultWindowSize()),
      error_(false),
      sendsBlocked_(false) { __builtin_trap() /* STUB: not implemented */; }

void FlowControlFilter::setReceiveWindowSize(folly::IOBufQueue& writeBuf,
                                             uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

bool FlowControlFilter::ingressBytesProcessed(folly::IOBufQueue& writeBuf,
                                              uint32_t delta) { __builtin_trap() /* STUB: not implemented */; }

uint32_t FlowControlFilter::getAvailableSend() const { __builtin_trap() /* STUB: not implemented */; }

bool FlowControlFilter::isReusable() const { __builtin_trap() /* STUB: not implemented */; }

void FlowControlFilter::onBody(StreamID stream,
                               std::unique_ptr<folly::IOBuf> chain,
                               uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void FlowControlFilter::onWindowUpdate(StreamID stream, uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

size_t FlowControlFilter::generateBody(folly::IOBufQueue& writeBuf,
                                       StreamID stream,
                                       std::unique_ptr<folly::IOBuf> chain,
                                       folly::Optional<uint8_t> padding,
                                       bool eom) { __builtin_trap() /* STUB: not implemented */; }

size_t FlowControlFilter::generateWindowUpdate(folly::IOBufQueue& writeBuf,
                                               StreamID stream,
                                               uint32_t delta) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
