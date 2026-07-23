/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/ByteEventTracker.h>

namespace proxygen {

ByteEventTracker::~ByteEventTracker() { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::absorb(ByteEventTracker&& other) { __builtin_trap() /* STUB: not implemented */; }

// The purpose of self is to represent shared ownership during
// processByteEvents.  This allows the owner to release ownership of the tracker
// from a callback without causing problems
bool ByteEventTracker::processByteEvents(std::shared_ptr<ByteEventTracker> self,
                                         uint64_t bytesWritten) { __builtin_trap() /* STUB: not implemented */; }

size_t ByteEventTracker::drainByteEvents() { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::addLastByteEvent(HTTPTransaction* txn,
                                        uint64_t byteNo,
                                        ByteEvent::Callback callback) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::addTrackedByteEvent(
    HTTPTransaction* txn,
    uint64_t byteNo,
    ByteEvent::Callback callback) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::addPingByteEvent(size_t pingSize,
                                        TimePoint timestamp,
                                        uint64_t bytesScheduled,
                                        ByteEvent::Callback callback) { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::addFirstBodyByteEvent(uint64_t offset,
                                             HTTPTransaction* txn,
                                             ByteEvent::Callback callback) { __builtin_trap() /* STUB: not implemented */; }

void ByteEventTracker::addFirstHeaderByteEvent(uint64_t offset,
                                               HTTPTransaction* txn,
                                               ByteEvent::Callback callback) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
