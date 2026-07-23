/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/observer/HTTPSessionObserverInterface.h>

namespace proxygen {

HTTPSessionObserverInterface::RequestStartedEvent::Builder&&
HTTPSessionObserverInterface::RequestStartedEvent::Builder::setTimestamp(
    const TimePoint& timestampIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::RequestStartedEvent::Builder&&
HTTPSessionObserverInterface::RequestStartedEvent::Builder::setRequest(
    const proxygen::HTTPMessage& requestIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::RequestStartedEvent::Builder&&
HTTPSessionObserverInterface::RequestStartedEvent::Builder::
    setTxnObserverAccessor(
        proxygen::HTTPTransactionObserverAccessor* txnObserverAccessorIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::RequestStartedEvent
HTTPSessionObserverInterface::RequestStartedEvent::Builder::build() && { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::RequestStartedEvent::RequestStartedEvent(
    const RequestStartedEvent::BuilderFields& builderFields)
    : timestamp(*CHECK_NOTNULL(builderFields.maybeTimestampRef.get_pointer())),
      request(*CHECK_NOTNULL(builderFields.maybeRequestRef.get_pointer())),
      txnObserverAccessor(builderFields.maybeTxnObserverAccessorPtr) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PreWriteEvent::Builder&&
HTTPSessionObserverInterface::PreWriteEvent::Builder::setPendingEgressBytes(
    const uint64_t& pendingEgressBytesIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PreWriteEvent::Builder&&
HTTPSessionObserverInterface::PreWriteEvent::Builder::setTimestamp(
    const TimePoint& timestampIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PreWriteEvent
HTTPSessionObserverInterface::PreWriteEvent::Builder::build() && { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PreWriteEvent::PreWriteEvent(
    PreWriteEvent::BuilderFields& builderFields)
    : pendingEgressBytes(*CHECK_NOTNULL(
          builderFields.maybePendingEgressBytesRef.get_pointer())),
      timestamp(*CHECK_NOTNULL(builderFields.maybeTimestampRef.get_pointer())) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PingReplyEvent::Builder&&
HTTPSessionObserverInterface::PingReplyEvent::Builder::setId(
    const uint64_t& idIn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSessionObserverInterface::PingReplyEvent::Builder&&
HTTPSessionObserverInterface::PingReplyEvent::Builder::setTimestamp(
    const TimePoint& timestampIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PingReplyEvent
HTTPSessionObserverInterface::PingReplyEvent::Builder::build() && { __builtin_trap() /* STUB: not implemented */; }

HTTPSessionObserverInterface::PingReplyEvent::PingReplyEvent(
    PingReplyEvent::BuilderFields& builderFields)
    : id(*CHECK_NOTNULL(builderFields.maybeId.get_pointer())),
      timestamp(*CHECK_NOTNULL(builderFields.maybeTimestampRef.get_pointer())) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
