/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/pools/generators/ServerListGenerator.h>

#include <folly/io/async/EventBase.h>

using folly::EventBase;
using std::vector;
using std::chrono::milliseconds;

namespace proxygen {

void ServerListGeneratorIf::attachEventBase(EventBase* eventBase) { __builtin_trap() /* STUB: not implemented */; }

void ServerListGeneratorIf::detachEventBase() { __builtin_trap() /* STUB: not implemented */; }

void ServerListGenerator::listServersBlocking(vector<ServerConfig>* results,
                                              milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
