/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPMessageFilters.h>

namespace proxygen {

void HTTPMessageFilter::pause() noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessageFilter::resume(uint64_t offset) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
