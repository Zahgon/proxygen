/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTPTransactionEgressSM.h>

#include <folly/Indestructible.h>

namespace proxygen {

std::pair<HTTPTransactionEgressSMData::State, bool>
HTTPTransactionEgressSMData::find(HTTPTransactionEgressSMData::State s,
                                  HTTPTransactionEgressSMData::Event e) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os,
                         HTTPTransactionEgressSMData::State s) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os,
                         HTTPTransactionEgressSMData::Event e) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
