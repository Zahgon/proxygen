/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPPriorityFunctions.h>

#include <proxygen/lib/http/structuredheaders/StructuredHeadersDecoder.h>

namespace proxygen {

namespace {
template <class T>
T getWithDefault(StructuredHeaders::Dictionary& dict,
                 const std::string& key,
                 T value,
                 bool& missing,
                 bool& malformed) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

folly::Optional<HTTPPriority> httpPriorityFromHTTPMessage(
    const HTTPMessage& message) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<HTTPPriority> httpPriorityFromString(
    folly::StringPiece priority) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
