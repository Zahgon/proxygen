/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/io/async/EventBase.h>
#include <folly/io/coro/TransportCallbacks.h>
#include <folly/logging/xlog.h>

#include "proxygen/lib/http/coro/util/Transport.h"

namespace proxygen::coro::detail {

void Transport::detachEventBase() { __builtin_trap() /* STUB: not implemented */; }

void Transport::attachEventBase(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro::detail
