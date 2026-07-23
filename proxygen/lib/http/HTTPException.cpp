/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <sstream>

#include <proxygen/lib/http/HTTPException.h>

namespace proxygen {

HTTP3::ErrorCode toHTTP3ErrorCode(proxygen::ErrorCode err) { __builtin_trap() /* STUB: not implemented */; }

HTTPException::HTTPException(Direction dir, const std::string& msg)
    : Exception(msg), dir_(dir) { __builtin_trap() /* STUB: not implemented */; }

HTTPException::HTTPException(Direction dir, const char* msg)
    : Exception(msg), dir_(dir) { __builtin_trap() /* STUB: not implemented */; }

HTTPException::HTTPException(const HTTPException& ex)
    : Exception(static_cast<const Exception&>(ex)),
      dir_(ex.dir_),
      httpStatusCode_(ex.httpStatusCode_),
      http3ErrorCode_(ex.http3ErrorCode_),
      codecStatusCode_(ex.codecStatusCode_),
      errno_(ex.errno_) { __builtin_trap() /* STUB: not implemented */; }

HTTPException::~HTTPException() = default;

HTTP3::ErrorCode HTTPException::inferHTTP3ErrorCode() const { __builtin_trap() /* STUB: not implemented */; }

HTTP3::ErrorCode HTTPException::getHttp3ErrorCode() const { __builtin_trap() /* STUB: not implemented */; }

std::string HTTPException::describe() const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPException& ex) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
