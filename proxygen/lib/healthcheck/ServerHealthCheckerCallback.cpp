/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/healthcheck/ServerHealthCheckerCallback.h>

namespace proxygen {

const std::string serverDownInfoStr(ServerDownInfo info) { __builtin_trap() /* STUB: not implemented */; }

// Convert extraInfo to a map, overrides duplicate headers
folly::F14FastMap<std::string, std::string>
ServerHealthCheckerCallback::ExtraInfo::toMap() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
