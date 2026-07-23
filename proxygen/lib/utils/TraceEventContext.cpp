/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/TraceEventContext.h>
#include <proxygen/lib/utils/TraceEventObserver.h>

namespace proxygen {

void TraceEventContext::traceEventAvailable(const TraceEvent& event) { __builtin_trap() /* STUB: not implemented */; }

bool TraceEventContext::isAllTraceEventNeeded() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
