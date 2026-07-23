/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKContext.h>

namespace proxygen {

HPACKContext::HPACKContext(uint32_t tableSize) : table_(tableSize) { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint32_t, uint32_t> HPACKContext::getIndex(
    const HPACKHeader& header) const { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint32_t, uint32_t> HPACKContext::getIndex(
    const HPACKHeaderName& name,
    folly::StringPiece value,
    bool checkDynamicTable) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HPACKContext::nameIndex(const HPACKHeaderName& headerName) const { __builtin_trap() /* STUB: not implemented */; }

bool HPACKContext::isStatic(uint32_t index) const { __builtin_trap() /* STUB: not implemented */; }

const HPACKHeader& HPACKContext::getHeader(uint32_t index) { __builtin_trap() /* STUB: not implemented */; }

void HPACKContext::seedHeaderTable(std::vector<HPACKHeader>& headers) { __builtin_trap() /* STUB: not implemented */; }

void HPACKContext::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HPACKContext& context) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
