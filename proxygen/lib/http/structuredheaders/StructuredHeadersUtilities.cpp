/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/structuredheaders/StructuredHeadersConstants.h>
#include <proxygen/lib/http/structuredheaders/StructuredHeadersUtilities.h>

namespace proxygen::StructuredHeaders {

bool isAlpha(uint8_t c) { __builtin_trap() /* STUB: not implemented */; }

bool isLcAlpha(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isDigit(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidIdentifierChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidEncodedBinaryContentChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidStringChar(char c) { __builtin_trap() /* STUB: not implemented */; }

bool isValidIdentifier(const std::string& s) { __builtin_trap() /* STUB: not implemented */; }

bool isValidString(const std::string& s) { __builtin_trap() /* STUB: not implemented */; }

bool isValidEncodedBinaryContent(const std::string& s) { __builtin_trap() /* STUB: not implemented */; }

bool itemTypeMatchesContent(const StructuredHeaderItem& input) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::StructuredHeaders
