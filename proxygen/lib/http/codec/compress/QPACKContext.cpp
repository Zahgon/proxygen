/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/QPACKContext.h>

#include <glog/logging.h>

namespace proxygen {

QPACKContext::QPACKContext(uint32_t tableSize, bool trackReferences)
    : table_(tableSize, trackReferences) { __builtin_trap() /* STUB: not implemented */; }

const HPACKHeader& QPACKContext::getHeader(bool isStatic,
                                           uint32_t index,
                                           uint32_t base,
                                           bool aboveBase) { __builtin_trap() /* STUB: not implemented */; }

void QPACKContext::seedHeaderTable(std::vector<HPACKHeader>& headers) { __builtin_trap() /* STUB: not implemented */; }

void QPACKContext::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const QPACKContext& context) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
