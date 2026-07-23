/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/Exception.h>

#include <utility>

namespace proxygen {

Exception::Exception(std::string msg) : msg_(std::move(msg)), code_(0) { __builtin_trap() /* STUB: not implemented */; }

Exception::Exception(const char* msg) : msg_(msg), code_(0) { __builtin_trap() /* STUB: not implemented */; }

Exception::Exception(const Exception& other)
    : msg_(other.msg_),
      code_(other.code_),
      proxygenError_(other.proxygenError_) { __builtin_trap() /* STUB: not implemented */; }

Exception::Exception(Exception&& other) noexcept
    : msg_(other.msg_),
      code_(other.code_),
      proxygenError_(other.proxygenError_) { __builtin_trap() /* STUB: not implemented */; }

const char* Exception::what() const noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
