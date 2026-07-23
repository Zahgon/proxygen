/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTPParallelCodec.h>

#include <glog/logging.h>

namespace proxygen {

HTTPParallelCodec::HTTPParallelCodec(TransportDirection direction)
    : transportDirection_(direction), sessionClosing_(ClosingState::OPEN) { __builtin_trap() /* STUB: not implemented */; }

HTTPCodec::StreamID HTTPParallelCodec::createStream() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPParallelCodec::isWaitingToDrain() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPParallelCodec::isReusable() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPParallelCodec::enableDoubleGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }

void HTTPParallelCodec::disableDoubleGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
