/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/structuredheaders/StructuredHeadersDecoder.h>

namespace proxygen {

using namespace StructuredHeaders;

DecodeError StructuredHeadersDecoder::decodeItem(StructuredHeaderItem& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersDecoder::decodeList(
    std::vector<StructuredHeaderItem>& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersDecoder::decodeDictionary(Dictionary& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersDecoder::decodeParameterisedList(
    ParameterisedList& result) { __builtin_trap() /* STUB: not implemented */; }

DecodeError StructuredHeadersDecoder::decodeMap(
    std::unordered_map<std::string, StructuredHeaderItem>& result,
    MapType mapType) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
