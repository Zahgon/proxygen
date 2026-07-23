/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/ByteEvents.h>

#include <array>

#include <folly/Conv.h>
#include <proxygen/lib/utils/Time.h>

namespace proxygen {

constexpr auto kTypeStrings = std::to_array<const char*>({
    "FIRST_BYTE",
    "LAST_BYTE",
    "PING_REPLY_SENT",
    "FIRST_HEADER_BYTE",
    "TRACKED_BYTE",
    "SECOND_TO_LAST_PACKET",
});

std::ostream& operator<<(std::ostream& os, const ByteEvent& be) { __builtin_trap() /* STUB: not implemented */; }

int64_t PingByteEvent::getLatency() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
