/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQByteEventTracker.h>

namespace {
class HQTransportByteEvent
    : public proxygen::TransactionByteEvent
    , public quic::ByteEventCallback {

 public:
  using TransactionByteEvent::TransactionByteEvent;

  void onByteEvent(quic::ByteEvent byteEvent) override { __builtin_trap() /* STUB: not implemented */; }

  void onByteEventCanceled(
      quic::ByteEventCancellation /* cancellation */) override { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace

namespace proxygen {

HQByteEventTracker::HQByteEventTracker(Callback* callback,
                                       quic::QuicSocket* socket,
                                       quic::StreamId streamId)
    : ByteEventTracker(callback), socket_(socket), streamId_(streamId) { __builtin_trap() /* STUB: not implemented */; }

void HQByteEventTracker::onByteEventWrittenToSocket(const ByteEvent& event) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
