/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPError.h"
#include <folly/logging/xlog.h>

#include <folly/container/F14Map.h>
#include <proxygen/lib/http/HTTPException.h>

namespace {
using namespace proxygen;
using namespace proxygen::coro;

bool checkInvalidAppErrorCode(HTTPErrorCode ec) { __builtin_trap() /* STUB: not implemented */; }

// Maybe tolower or camel case?
#define HTTP_ERROR_SET_NAME(error) name = #error;
#define HTTP_ERROR_SET_VALUE_TO_NAME(value) \
  errorStringMap[HTTPErrorCode(value)] = std::move(name)

folly::F14FastMap<HTTPErrorCode, std::string> getErrorStringMap() { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

const std::string& getErrorString(HTTPErrorCode ec) { __builtin_trap() /* STUB: not implemented */; }

// Convert an error from an HTTPSource to one that can be sent using H2.
ErrorCode HTTPErrorCode2ErrorCode(HTTPErrorCode ec, bool fromSource) { __builtin_trap() /* STUB: not implemented */; }

// Convert an error from an HTTPSource to one that can be sent using H3.
HTTP3::ErrorCode HTTPErrorCode2HTTP3ErrorCode(HTTPErrorCode ec,
                                              bool fromSource) { __builtin_trap() /* STUB: not implemented */; }

// TODO: for the below functions -- we should normalize the codec error codes
// with the same meaning and return only one code
// Convert an H2 error code read off the wire to an HTTPErrorCode
HTTPErrorCode ErrorCode2HTTPErrorCode(ErrorCode ec) { __builtin_trap() /* STUB: not implemented */; }

// Convert an H3 error code read off the wire to an HTTPErrorCode
HTTPErrorCode HTTP3ErrorCode2HTTPErrorCode(HTTP3::ErrorCode ec) { __builtin_trap() /* STUB: not implemented */; }

// Convert HTTPCodec::onError HTTPException to an HTTPErrorCode
HTTPErrorCode HTTPException2HTTPErrorCode(const proxygen::HTTPException& ex) { __builtin_trap() /* STUB: not implemented */; }

ProxygenError HTTPErrorCode2ProxygenError(HTTPErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

HTTPException HTTPErrorToHTTPException(const HTTPError& err) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen::coro
