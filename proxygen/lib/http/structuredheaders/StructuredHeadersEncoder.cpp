/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/base64.h>
#include <glog/logging.h>
#include <proxygen/lib/http/structuredheaders/StructuredHeadersEncoder.h>
#include <proxygen/lib/http/structuredheaders/StructuredHeadersUtilities.h>

namespace proxygen {

using namespace StructuredHeaders;

EncodeError StructuredHeadersEncoder::encodeList(
    const std::vector<StructuredHeaderItem>& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeDictionary(
    const Dictionary& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeParameterisedList(
    const ParameterisedList& input) { __builtin_trap() /* STUB: not implemented */; }

StructuredHeadersEncoder::StructuredHeadersEncoder() { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeItem(
    const StructuredHeaderItem& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeBinaryContent(
    const std::string& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeString(const std::string& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeInteger(int64_t input) { __builtin_trap() /* STUB: not implemented */; }

bool StructuredHeadersEncoder::skipBoolean(const StructuredHeaderItem& input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeBoolean(bool input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeFloat(double input) { __builtin_trap() /* STUB: not implemented */; }

EncodeError StructuredHeadersEncoder::encodeIdentifier(
    const std::string& input) { __builtin_trap() /* STUB: not implemented */; }

// Used to print an error when a string type (eg: a string or binary content)
// was involved in the error
EncodeError StructuredHeadersEncoder::handleEncodeError(
    EncodeError err, const std::string& culprit) { __builtin_trap() /* STUB: not implemented */; }

// Used to print more general error messages (eg: empty data structure)
EncodeError StructuredHeadersEncoder::handleEncodeError(EncodeError err) { __builtin_trap() /* STUB: not implemented */; }

std::string StructuredHeadersEncoder::get() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
