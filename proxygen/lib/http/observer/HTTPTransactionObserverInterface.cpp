/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/observer/HTTPTransactionObserverInterface.h>

namespace proxygen {

HTTPTransactionObserverInterface::TxnBytesEvent::Builder&&
HTTPTransactionObserverInterface::TxnBytesEvent::Builder::setTimestamp(
    const proxygen::TimePoint& timestampIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionObserverInterface::TxnBytesEvent::Builder&&
HTTPTransactionObserverInterface::TxnBytesEvent::Builder::setType(Type typeIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionObserverInterface::TxnBytesEvent::Builder&&
HTTPTransactionObserverInterface::TxnBytesEvent::Builder::setNumBytes(
    const size_t numBytesIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionObserverInterface::TxnBytesEvent::Builder&&
HTTPTransactionObserverInterface::TxnBytesEvent::Builder::setHeaders(
    const HTTPMessage& headersIn) { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionObserverInterface::TxnBytesEvent
HTTPTransactionObserverInterface::TxnBytesEvent::Builder::build() && { __builtin_trap() /* STUB: not implemented */; }

HTTPTransactionObserverInterface::TxnBytesEvent::TxnBytesEvent(
    const TxnBytesEvent::BuilderFields& builderFields)
    : timestamp(*CHECK_NOTNULL(builderFields.maybeTimestampRef.get_pointer())),
      type(builderFields.type),
      maybeNumBytes(builderFields.numBytes),
      maybeHeadersRef(builderFields.maybeHeadersRef) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
