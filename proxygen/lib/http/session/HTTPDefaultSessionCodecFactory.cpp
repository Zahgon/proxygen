/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/DefaultHTTPCodecFactory.h>
#include <proxygen/lib/http/session/HTTPDefaultSessionCodecFactory.h>

#include <proxygen/lib/http/codec/HTTP2Constants.h>

namespace {
proxygen::HTTPCodecFactory::CodecConfig getCodecConfigFromAcceptorConfig(
    const proxygen::AcceptorConfiguration& accConfig) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace proxygen {

HTTPDefaultSessionCodecFactory::HTTPDefaultSessionCodecFactory(
    std::shared_ptr<const AcceptorConfiguration> accConfig)
    : HTTPCodecFactory(getCodecConfigFromAcceptorConfig(*accConfig)),
      accConfig_{std::move(accConfig)} { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<HTTPCodec> HTTPDefaultSessionCodecFactory::getCodec(
    const std::string& nextProtocol, TransportDirection direction, bool isTLS) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
