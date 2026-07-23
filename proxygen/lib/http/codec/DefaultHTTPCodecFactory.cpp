/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/DefaultHTTPCodecFactory.h>

#include <proxygen/lib/http/codec/CodecProtocol.h>
#include <proxygen/lib/http/codec/HTTP1xCodec.h>
#include <proxygen/lib/http/codec/HTTP2Codec.h>

namespace proxygen {

DefaultHTTPCodecFactory::DefaultHTTPCodecFactory(CodecConfig config)
    : HTTPCodecFactory(config) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<HTTPCodec> DefaultHTTPCodecFactory::getCodec(
    const std::string& chosenProto, TransportDirection direction, bool isTLS) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
