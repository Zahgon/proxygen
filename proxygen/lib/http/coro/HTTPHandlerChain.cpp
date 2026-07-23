/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPHandlerChain.h"

namespace proxygen::coro {

void HTTPHandlerChain::insertFront(std::shared_ptr<HTTPChainHandler> handler) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHandlerChain::insertBack(std::shared_ptr<HTTPChainHandler> handler) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
