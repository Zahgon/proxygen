/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/structuredheaders/StructuredHeadersBuffer.h>

#include <cctype>
#include <folly/Conv.h>
#include <folly/Try.h>
#include <folly/base64.h>
#include <glog/logging.h>

#include <proxygen/lib/http/structuredheaders/StructuredHeadersUtilities.h>

namespace proxygen {

using namespace StructuredHeaders;

DecodeError StructuredHeadersBuffer::parseItem(StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseNumber(StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseBoolean(
    StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseBinaryContent(
    StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseIdentifier(
    StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseIdentifier(std::string& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseInteger(
    const std::string& input, StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseFloat(const std::string& input,
                                                StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::parseString(StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::removeOptionalWhitespace() { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::removeSymbol(const std::string& symbol,
                                                  bool strict) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersBuffer::handleDecodeError(const DecodeError& err) { __builtin_trap() /* STUB: not implemented */; }

char StructuredHeadersBuffer::peek() { __builtin_trap() /* STUB: not implemented */; }

void StructuredHeadersBuffer::advanceCursor() { __builtin_trap() /* STUB: not implemented */; }

bool StructuredHeadersBuffer::isEmpty() { __builtin_trap() /* STUB: not implemented */; }

int32_t StructuredHeadersBuffer::getNumCharsParsed() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
