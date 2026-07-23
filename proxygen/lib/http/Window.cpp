/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/Window.h>

#include <glog/logging.h>
#include <limits>

namespace proxygen {

Window::Window(uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

int32_t Window::getSize() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t Window::getNonNegativeSize() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t Window::getCapacity() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t Window::getOutstanding() const { __builtin_trap() /* STUB: not implemented */; }

bool Window::reserve(const uint32_t amount, bool strict) { __builtin_trap() /* STUB: not implemented */; }

bool Window::free(const uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

bool Window::setCapacity(const uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
