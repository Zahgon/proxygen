/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/RFC2616.h>

#include <cstdlib>

#include <folly/String.h>
#include <folly/ThreadLocal.h>
#include <proxygen/lib/http/HTTPHeaders.h>

namespace {

/* Wapper around strtoul(3) */
bool strtoulWrapper(const char*& curs, const char* end, unsigned long& val) { __builtin_trap() /* STUB: not implemented */; }

bool equalsIgnoreCase(folly::StringPiece s1, folly::StringPiece s2) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace proxygen::RFC2616 {

BodyAllowed isRequestBodyAllowed(folly::Optional<HTTPMethod> method) { __builtin_trap() /* STUB: not implemented */; }

bool responseBodyMustBeEmpty(unsigned status) { __builtin_trap() /* STUB: not implemented */; }

bool bodyImplied(const HTTPHeaders& headers) { __builtin_trap() /* STUB: not implemented */; }

double parseQvalue(const EncodingParams& params) { __builtin_trap() /* STUB: not implemented */; }

bool parseQvalues(folly::StringPiece value, TokenPairVec& output) { __builtin_trap() /* STUB: not implemented */; }

bool parseByteRangeSpec(folly::StringPiece value,
                        unsigned long& outFirstByte,
                        unsigned long& outLastByte,
                        unsigned long& outInstanceLength) { __builtin_trap() /* STUB: not implemented */; }

folly::Try<EncodingList> parseEncoding(const folly::StringPiece header) { __builtin_trap() /* STUB: not implemented */; }

bool acceptsEncoding(const folly::StringPiece header,
                     const folly::StringPiece encoding) { __builtin_trap() /* STUB: not implemented */; }

bool acceptsEncoding(const EncodingList& encodings,
                     const folly::StringPiece encoding) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::RFC2616
