/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPMethod.h>

#include <folly/Indestructible.h>
#include <ostream>
#include <proxygen/lib/http/HTTPHeaders.h>

#define HTTP_METHOD_STR(method) #method

namespace {

// Method strings. This is indestructible because this structure is
// accessed from multiple threads and still needs to be accessible after exit()
// is called to avoid crashing.
using StringVector = std::vector<std::string>;

const StringVector& getMethodStrings() { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

folly::Optional<HTTPMethod> stringToMethod(folly::StringPiece method) { __builtin_trap() /* STUB: not implemented */; }

const std::string& methodToString(HTTPMethod method) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& out, HTTPMethod method) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
