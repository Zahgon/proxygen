/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/pools/generators/coro/JsonFileCoroServerListGenerator.h"

#include <folly/SocketAddress.h>
#include <folly/json/dynamic.h>
#include <folly/json/json.h>

namespace proxygen {

JsonFileCoroServerListGenerator::JsonFileCoroServerListGenerator(
    std::string fileName, std::string poolName)
    : FileCoroServerListGenerator(std::move(fileName)),
      poolName_(std::move(poolName)) { __builtin_trap() /* STUB: not implemented */; }

std::vector<ServerConfig> JsonFileCoroServerListGenerator::parseFile(
    const std::string& contents) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
