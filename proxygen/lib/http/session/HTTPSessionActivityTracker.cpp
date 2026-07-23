/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPSessionActivityTracker.h>

#include <proxygen/lib/http/session/ByteEventTracker.h>

namespace proxygen {

HTTPSessionActivityTracker::HTTPSessionActivityTracker(
    wangle::ManagedConnection* managedConnection,
    size_t ingressThreshold,
    size_t egressThreshold)
    : managedConnection_(managedConnection),
      ingressThreshold_(ingressThreshold),
      egressThreshold_(egressThreshold) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSessionActivityTracker::reportActivity() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSessionActivityTracker::onIngressBody(size_t bytes) { __builtin_trap() /* STUB: not implemented */; }

// Note that the provided offset could be either session offset, by HTTPSession,
// or stream offset, by HQSession. To support both cases, we keep track
// internally of the session byte Offset, sessionBodyOffset_, and use to
// calculate the required byte event tracker offset.
void HTTPSessionActivityTracker::addTrackedEgressByteEvent(
    const size_t offset,
    const size_t bodyLen,
    ByteEventTracker* byteEventTracker,
    HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
