/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HeaderTable.h>

#include <glog/logging.h>

namespace proxygen {

uint32_t HeaderTable::initialTableLength(uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

void HeaderTable::init(uint32_t capacityVal) { __builtin_trap() /* STUB: not implemented */; }

bool HeaderTable::add(HPACKHeader header) { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint32_t, uint32_t> HeaderTable::getIndex(
    const HPACKHeader& header) const { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint32_t, uint32_t> HeaderTable::getIndex(
    const HPACKHeaderName& name, folly::StringPiece value) const { __builtin_trap() /* STUB: not implemented */; }

std::pair<uint32_t, uint32_t> HeaderTable::getIndexImpl(
    const HPACKHeaderName& headerName,
    folly::StringPiece value,
    bool nameOnly) const { __builtin_trap() /* STUB: not implemented */; }

bool HeaderTable::hasName(const HPACKHeaderName& headerName) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::nameIndex(const HPACKHeaderName& headerName) const { __builtin_trap() /* STUB: not implemented */; }

const HPACKHeader& HeaderTable::getHeader(uint32_t index) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::getMaxTableLength(uint32_t capacityVal) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::removeLast() { __builtin_trap() /* STUB: not implemented */; }

void HeaderTable::reset() { __builtin_trap() /* STUB: not implemented */; }

bool HeaderTable::setCapacity(uint32_t newCapacity) { __builtin_trap() /* STUB: not implemented */; }

void HeaderTable::increaseTableLengthTo(uint32_t newLength) { __builtin_trap() /* STUB: not implemented */; }

void HeaderTable::resizeTable(uint32_t newLength) { __builtin_trap() /* STUB: not implemented */; }

void HeaderTable::updateResizedTable(uint32_t oldTail,
                                     uint32_t oldLength,
                                     uint32_t newLength) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::evict(uint32_t needed, uint32_t desiredCapacity) { __builtin_trap() /* STUB: not implemented */; }

bool HeaderTable::isValid(uint32_t index) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::next(uint32_t i) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::tail() const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::toExternal(uint32_t internalIndex) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::toExternal(uint32_t head,
                                 uint32_t length,
                                 uint32_t internalIndex) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::toInternal(uint32_t externalIndex) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t HeaderTable::toInternal(uint32_t head,
                                 uint32_t length,
                                 uint32_t externalIndex) { __builtin_trap() /* STUB: not implemented */; }

bool HeaderTable::operator==(const HeaderTable& other) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HeaderTable& table) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
