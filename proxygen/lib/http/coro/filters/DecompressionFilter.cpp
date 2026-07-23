/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/DecompressionFilter.h"
#include <proxygen/lib/utils/ZstdStreamDecompressor.h>

namespace {

#define DecompressionFailedError \
  HTTPError(HTTPErrorCode::INTERNAL_ERROR, "DecompressionFilter failed")

using CompressionType = proxygen::CompressionType;
struct SupportedCompression {
  std::string_view name;
  CompressionType type;
};

// sorted in descending order of preference
constexpr std::array kSupportedCompressionTypes = {
    SupportedCompression{.name = "gzip", .type = CompressionType::GZIP},
    SupportedCompression{.name = "deflate", .type = CompressionType::DEFLATE},
    SupportedCompression{.name = "zstd", .type = CompressionType::ZSTD}};

using folly::coro::co_error;

using AcceptedEncodings =
    std::array<std::string_view, kSupportedCompressionTypes.size()>;
AcceptedEncodings getAcceptedEncodings() { __builtin_trap() /* STUB: not implemented */; }

using namespace proxygen;
using namespace proxygen::coro;
void decompressionEgressHeaderEventHook(HTTPHeaderEvent& headerEvent) { __builtin_trap() /* STUB: not implemented */; }

}; // namespace

namespace proxygen::coro {

DecompressionEgressFilter::DecompressionEgressFilter(HTTPSource* source)
    : MutateFilter(source,
                   /*headerHook=*/
                   decompressionEgressHeaderEventHook,
                   /*bodyHook=*/nullptr) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPHeaderEvent>
DecompressionIngressFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

/* static */ bool DecompressionIngressFilter::compressionSupported(
    HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

void DecompressionIngressFilter::initializeWithHTTPMessage(HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPBodyEvent> DecompressionIngressFilter::readBodyEvent(
    uint32_t max) { __builtin_trap() /* STUB: not implemented */; }

}; // namespace proxygen::coro
