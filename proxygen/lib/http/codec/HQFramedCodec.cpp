/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HQFramedCodec.h>

#include <proxygen/lib/http/codec/HQUtils.h>
#include <proxygen/lib/utils/Logging.h>

#include <folly/io/Cursor.h>
#include <folly/tracing/ScopedTraceSection.h>

#include <iomanip>

namespace proxygen::hq {

using namespace folly::io;
using namespace folly;

ParseResult HQFramedCodec::parseFrame(Cursor& cursor) { __builtin_trap() /* STUB: not implemented */; }

size_t HQFramedCodec::onFramedIngress(const IOBuf& buf) { __builtin_trap() /* STUB: not implemented */; }

bool HQFramedCodec::onFramedIngressEOF() { __builtin_trap() /* STUB: not implemented */; }

bool HQFramedCodec::checkConnectionError(ParseResult err,
                                         const folly::IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::hq
