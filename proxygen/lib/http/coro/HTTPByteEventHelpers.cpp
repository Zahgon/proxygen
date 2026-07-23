/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPByteEventHelpers.h"

namespace {
constexpr uint32_t kMaxTxAckEvents = 96;
} // namespace

namespace proxygen::coro {

PendingByteEvent::~PendingByteEvent() noexcept { __builtin_trap() /* STUB: not implemented */; }

void PendingByteEvent::fireEvent() noexcept { __builtin_trap() /* STUB: not implemented */; }

void PendingByteEvent::onError(HTTPError&& err) noexcept { __builtin_trap() /* STUB: not implemented */; }

void PendingByteEvent::decRef() noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t PendingByteEvent::fireEvents(std::list<PendingByteEvent>& events,
                                    uint64_t offset) { __builtin_trap() /* STUB: not implemented */; }

void PendingByteEvent::cancelEvents(std::list<PendingByteEvent>& events,
                                    const HTTPError& error) { __builtin_trap() /* STUB: not implemented */; }

folly::WriteFlags AsyncSocketByteEventObserver::TxAckEvent::writeFlags() { __builtin_trap() /* STUB: not implemented */; }

bool AsyncSocketByteEventObserver::canRegister(uint8_t nEvents) const { __builtin_trap() /* STUB: not implemented */; }

/* We register for TIMESTAMP_WRITE events as well as TX/ACK so we can track
 * the state of the raw transport.  When HTTPCoroSession finishes its write(),
 * maxTransportWriteOffset_ will contain the raw transport offset of the last
 * byte of the write.
 */
void AsyncSocketByteEventObserver::byteEvent(
    folly::AsyncSocket* /* socket */,
    const folly::AsyncSocketObserverInterface::ByteEvent& event) noexcept { __builtin_trap() /* STUB: not implemented */; }

/* scheduleOrFireTxAckEvent will emplace the TX/ACK event, and fire it if
 * somehow we've already seen the TX/ACK of that offset in the observer.
 * Otherwise it bumps the refcount of outstanding byte events and schedules a
 * timeout.
 */
void AsyncSocketByteEventObserver::scheduleOrFireTxAckEvent(
    RegAndEvent regAndEvent) { __builtin_trap() /* STUB: not implemented */; }

void AsyncSocketByteEventObserver::registerByteEvents(
    uint64_t streamID,
    uint64_t sessionByteOffset,
    uint64_t sessionBytesScheduled,
    uint64_t streamOffset,
    const folly::Optional<HTTPByteEvent::FieldSectionInfo>& fsInfo,
    uint64_t bodyOffset,
    std::vector<HTTPByteEventRegistration>&& registrations,
    bool eom) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
