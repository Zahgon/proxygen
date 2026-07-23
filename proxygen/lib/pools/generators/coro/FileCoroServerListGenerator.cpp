/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/FileUtil.h>
#include <proxygen/lib/pools/generators/coro/FileCoroServerListGenerator.h>

namespace proxygen {

FileCoroServerListGenerator::FileCoroServerListGenerator(std::string fileName)
    : fileName_(std::move(fileName)) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<std::vector<ServerConfig>>
FileCoroServerListGenerator::listServers() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
