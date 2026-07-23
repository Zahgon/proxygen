/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/pools/generators/coro/PlainTextFileCoroServerListGenerator.h"

#include <sstream>
#include <string>

#include <folly/SocketAddress.h>

namespace proxygen {

PlainTextFileCoroServerListGenerator::PlainTextFileCoroServerListGenerator(
    std::string fileName)
    : FileCoroServerListGenerator(std::move(fileName)) { __builtin_trap() /* STUB: not implemented */; }

std::vector<ServerConfig> PlainTextFileCoroServerListGenerator::parseFile(
    const std::string& contents) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
