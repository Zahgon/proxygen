/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/structuredheaders/StructuredFieldsEncoder.h>

#include <folly/Conv.h>
#include <folly/base64.h>

#include <array>
#include <cstdint>
#include <string>
#include <string_view>

namespace proxygen {
namespace {

// Serializer helpers follow RFC 9651, Section 4.1. The output is canonical
// enough for deterministic tests while still matching the RFC parser.
using proxygen::StructuredFields::BareItem;
using proxygen::StructuredFields::EncodeError;

constexpr int64_t kMaxInteger = 999'999'999'999'999;
constexpr uint64_t kMaxDecimalMagnitude = 999'999'999'999'999;

bool isAlpha(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isLcAlpha(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isDigit(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isKeyChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isTchar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidKey(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

bool isValidUtf8(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

uint64_t magnitude(int64_t input) { __builtin_trap() /* STUB: not implemented */; }

bool isTrueBoolean(const BareItem& input) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

StructuredFields::EncodeError StructuredFieldsEncoder::encodeItem(
    const StructuredFields::Item& input) { __builtin_trap() /* STUB: not implemented */; }

StructuredFields::EncodeError StructuredFieldsEncoder::encodeList(
    const StructuredFields::List& input) { __builtin_trap() /* STUB: not implemented */; }

StructuredFields::EncodeError StructuredFieldsEncoder::encodeDictionary(
    const StructuredFields::Dictionary& input) { __builtin_trap() /* STUB: not implemented */; }

std::string StructuredFieldsEncoder::get() const { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendListMember(
    const StructuredFields::ListMember& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendInnerList(
    const StructuredFields::InnerList& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendItem(
    const StructuredFields::Item& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendParameters(
    const StructuredFields::Parameters& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendKey(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendBareItem(const BareItem& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendInteger(int64_t input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendDecimal(
    StructuredFields::Decimal input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendString(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendToken(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendByteSequence(
    std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredFieldsEncoder::appendDisplayString(
    std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
