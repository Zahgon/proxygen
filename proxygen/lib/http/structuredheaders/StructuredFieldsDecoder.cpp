/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/structuredheaders/StructuredFieldsDecoder.h>

#include <proxygen/lib/utils/UtilInl.h>

#include <folly/Conv.h>
#include <folly/base64.h>

#include <cstdint>
#include <string>

namespace proxygen {
namespace {

// Parser helpers follow RFC 9651, Section 4.2. Appendix C ABNF is informative;
// the step-by-step parsing algorithms are the source of truth.
using proxygen::StructuredFields::BareItem;
using proxygen::StructuredFields::Decimal;
using proxygen::StructuredFields::DecodeError;
using proxygen::StructuredFields::Item;

bool isLcAlpha(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isDigit(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isInvalidAsciiChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isInvalidFieldValueChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isKeyChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isTchar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isBase64Char(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidBase64Padding(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

bool isLowerHex(char c) { __builtin_trap() /* STUB: not implemented */; }

uint8_t lowerHexValue(char c) { __builtin_trap() /* STUB: not implemented */; }

bool parseUint64(std::string_view digits, uint64_t& result) { __builtin_trap() /* STUB: not implemented */; }

bool isValidUtf8(std::string_view input) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

DecodeError StructuredFieldsDecoder::decodeItem(
    StructuredFields::Item& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::decodeList(
    StructuredFields::List& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::decodeDictionary(
    StructuredFields::Dictionary& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseItemOrInnerList(
    StructuredFields::ListMember& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseInnerList(
    StructuredFields::InnerList& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseItem(Item& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseBareItem(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseParameters(
    StructuredFields::Parameters& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseKey(std::string& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseNumber(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseString(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseToken(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseByteSequence(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseBoolean(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseDate(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::parseDisplayString(BareItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredFieldsDecoder::finishTopLevel() { __builtin_trap() /* STUB: not implemented */; }

void StructuredFieldsDecoder::removeSP() { __builtin_trap() /* STUB: not implemented */; }

void StructuredFieldsDecoder::removeOWS() { __builtin_trap() /* STUB: not implemented */; }

bool StructuredFieldsDecoder::consume(char expected) { __builtin_trap() /* STUB: not implemented */; }

bool StructuredFieldsDecoder::consumeChar(char& result) { __builtin_trap() /* STUB: not implemented */; }

bool StructuredFieldsDecoder::empty() const { __builtin_trap() /* STUB: not implemented */; }

char StructuredFieldsDecoder::peek() const { __builtin_trap() /* STUB: not implemented */; }

void StructuredFieldsDecoder::advance() { __builtin_trap() /* STUB: not implemented */; }

bool StructuredFieldsDecoder::isAsciiInput() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
