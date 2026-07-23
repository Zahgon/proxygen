/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/QPACKHeaderTable.h>

#include <glog/logging.h>

namespace {
// For tables 0..384     minFree = 48
// For tables 385..4096  minFree = tableSize/8
// For tables 4096+      minFree = 512

// Determines how much space in the table should be reserved for new inserts.
// Min Free is set to tableSize / kMinFreeSlice
const uint32_t kMinFreeSlice = 8;

const uint32_t kMinMinFree = 48;
const uint32_t kMaxMinFree = 512;

uint32_t getMinFree(uint32_t tableSize) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

QPACKHeaderTable::QPACKHeaderTable(uint32_t capacityVal, bool trackReferences)
    : HeaderTable(capacityVal) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKHeaderTable::add(HPACKHeader header) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKHeaderTable::setCapacity(uint32_t capacity) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::getIndex(const HPACKHeader& header,
                                    bool allowVulnerable) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::getIndex(const HPACKHeaderName& name,
                                    folly::StringPiece value,
                                    bool allowVulnerable) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::getIndexImpl(const HPACKHeaderName& headerName,
                                        folly::StringPiece value,
                                        bool nameOnly,
                                        bool allowVulnerable) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::nameIndex(const HPACKHeaderName& headerName,
                                     bool allowVulnerable) const { __builtin_trap() /* STUB: not implemented */; }

const HPACKHeader& QPACKHeaderTable::getHeader(uint32_t index,
                                               uint32_t base) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::removeLast() { __builtin_trap() /* STUB: not implemented */; }

void QPACKHeaderTable::increaseTableLengthTo(uint32_t newLength) { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::evict(uint32_t needed, uint32_t desiredCapacity) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKHeaderTable::canEvict(uint32_t needed) { __builtin_trap() /* STUB: not implemented */; }

bool QPACKHeaderTable::isValid(uint32_t index, uint32_t base) const { __builtin_trap() /* STUB: not implemented */; }

// Checks if relativeIndex is draining.  If not, returns the corresponding
// absolute index.  Otherwise, attempt to duplicate.  If duplication is
// successful, and vulnerable references are allowed, return absolute index of
// the duplicate.  If duplication is unsuccessful, or vulnerable references are
// not allowed, return 0.
std::pair<bool, uint32_t> QPACKHeaderTable::maybeDuplicate(
    uint32_t relativeIndex, bool allowVulnerable) { __builtin_trap() /* STUB: not implemented */; }

// Converts an array index in [0..table_.size() - 1] to an absolute
// external index
uint32_t QPACKHeaderTable::internalToAbsolute(uint32_t internalIndex) const { __builtin_trap() /* STUB: not implemented */; }

// Converts an absolute index to an array index in [0..table_.size() - 1]
uint32_t QPACKHeaderTable::absoluteToInternal(uint32_t absoluteIndex) const { __builtin_trap() /* STUB: not implemented */; }

uint32_t QPACKHeaderTable::toInternal(uint32_t externalIndex,
                                      uint32_t base) const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
