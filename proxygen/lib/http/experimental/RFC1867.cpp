/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/experimental/RFC1867.h>
#include <proxygen/lib/utils/Logging.h>

using folly::IOBuf;
using folly::IOBufQueue;
using folly::StringPiece;
using folly::io::Cursor;
using std::string;

namespace {
// This is required to get HTTP1xCodec ready to parse a header block
const string kDummyGet("GET / HTTP/1.0");

enum class BoundaryResult { YES, NO, PARTIAL };

BoundaryResult isBoundary(const IOBuf& buf,
                          uint32_t offset,
                          char const* boundary,
                          size_t boundarylen) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen {

std::unique_ptr<IOBuf> RFC1867Codec::onIngress(std::unique_ptr<IOBuf> data) { __builtin_trap() /* STUB: not implemented */; }

void RFC1867Codec::onHeadersComplete(HTTPCodec::StreamID /*stream*/,
                                     std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

IOBufQueue RFC1867Codec::readToBoundary(bool& foundBoundary) { __builtin_trap() /* STUB: not implemented */; }

void RFC1867Codec::onIngressEOM() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
