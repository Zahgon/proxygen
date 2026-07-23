/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/container/Reserve.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/CompressionUtils.h>

#include <proxygen/lib/http/HeaderConstants.h>

using std::string;
using std::vector;

namespace {

using namespace proxygen;

std::string combineCookieCrumbsSorted(std::vector<std::string> crumbs) { __builtin_trap() /* STUB: not implemented */; }

bool containsAllHeaders(const HTTPHeaders& h1, const HTTPHeaders& h2) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

namespace compress {

std::vector<compress::Header> prepareMessageForCompression(
    const HTTPMessage& msg, std::vector<string>& cookies) { __builtin_trap() /* STUB: not implemented */; }

} // namespace compress

bool operator==(const HTTPMessage& msg1, const HTTPMessage& msg2) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
