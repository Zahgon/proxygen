/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/CodecProtocol.h>

#include <folly/String.h>
#include <proxygen/lib/http/codec/HTTP2Constants.h>
#include <proxygen/lib/http/codec/HTTPCodec.h>

#include <glog/logging.h>

namespace proxygen {

namespace {

#ifndef CLANG_LAZY_INIT_TEST
#define CLANG_LAZY_INIT_TEST
#endif

CLANG_LAZY_INIT_TEST static const std::string http_1_1 = "http/1.1";
CLANG_LAZY_INIT_TEST static const std::string http_2 = "http/2";
CLANG_LAZY_INIT_TEST static const std::string hq = "hq";
CLANG_LAZY_INIT_TEST static const std::string h3 = "h3";
CLANG_LAZY_INIT_TEST static const std::string http_binary = "bhttp";
CLANG_LAZY_INIT_TEST static const std::string tunnel_lite = "lite";
CLANG_LAZY_INIT_TEST static const std::string tunnel_connect = "tunnel_connect";
} // namespace

extern CodecProtocol getCodecProtocolFromStr(folly::StringPiece protocolStr) { __builtin_trap() /* STUB: not implemented */; }

extern const std::string& getCodecProtocolString(CodecProtocol proto) { __builtin_trap() /* STUB: not implemented */; }

extern bool isValidCodecProtocolStr(folly::StringPiece protocolStr) { __builtin_trap() /* STUB: not implemented */; }

extern bool isHTTP1_1CodecProtocol(CodecProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

extern bool isHTTP2CodecProtocol(CodecProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

extern bool isHQCodecProtocol(CodecProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

extern bool isHTTPBinaryCodecProtocol(CodecProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

extern bool isParallelCodecProtocol(CodecProtocol protocol) { __builtin_trap() /* STUB: not implemented */; }

extern bool serverAcceptedUpgrade(const std::string& clientUpgrade,
                                  const std::string& serverUpgrade) { __builtin_trap() /* STUB: not implemented */; }

const folly::Optional<HTTPCodec::StreamID> HTTPCodec::NoStream = folly::none;
const folly::Optional<uint8_t> HTTPCodec::NoPadding = folly::none;

} // namespace proxygen
