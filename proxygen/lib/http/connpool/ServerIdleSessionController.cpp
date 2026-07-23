/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/connpool/ServerIdleSessionController.h>

namespace proxygen {

folly::Future<HTTPSessionBase*> ServerIdleSessionController::getIdleSession() { __builtin_trap() /* STUB: not implemented */; }

void ServerIdleSessionController::addIdleSession(const HTTPSessionBase* session,
                                                 SessionPool* sessionPool) { __builtin_trap() /* STUB: not implemented */; }

void ServerIdleSessionController::removeIdleSession(
    const HTTPSessionBase* session) { __builtin_trap() /* STUB: not implemented */; }

void ServerIdleSessionController::markForDeath() { __builtin_trap() /* STUB: not implemented */; }

// must be called under lock_
SessionPool* FOLLY_NULLABLE ServerIdleSessionController::popBestIdlePool() {
  if (!sessionsByIdleAge_.empty()) {
    auto ret = *sessionsByIdleAge_.begin();
    sessionsByIdleAge_.erase(sessionsByIdleAge_.begin());
    sessionMap_.erase(ret.session);
    return ret.sessionPool;
  }
  return nullptr;
}

} // namespace proxygen
