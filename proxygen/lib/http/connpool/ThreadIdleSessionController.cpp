/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/connpool/ThreadIdleSessionController.h>

namespace proxygen {

ThreadIdleSessionController::ThreadIdleSessionController(
    uint32_t totalIdleSessions)
    : totalIdleSessions_(totalIdleSessions) { __builtin_trap() /* STUB: not implemented */; }

void ThreadIdleSessionController::onAttachIdle(SessionHolder* holder) { __builtin_trap() /* STUB: not implemented */; }

void ThreadIdleSessionController::onDetachIdle(SessionHolder* holder) { __builtin_trap() /* STUB: not implemented */; }

void ThreadIdleSessionController::purgeExcessIdleSessions() { __builtin_trap() /* STUB: not implemented */; }

uint32_t ThreadIdleSessionController::getTotalIdleSessions() const { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
