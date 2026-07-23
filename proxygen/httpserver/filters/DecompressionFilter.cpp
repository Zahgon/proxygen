/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/filters/DecompressionFilter.h>

#include <proxygen/lib/utils/ZstdStreamDecompressor.h>

namespace proxygen {

void DecompressionFilter::onRequest(std::unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DecompressionFilter::onBody(std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void DecompressionFilter::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

RequestHandler* DecompressionFilterFactory::onRequest(
    RequestHandler* h, HTTPMessage* /*msg*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
