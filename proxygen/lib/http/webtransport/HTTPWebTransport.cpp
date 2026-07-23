/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/webtransport/HTTPWebTransport.h>

#include <proxygen/lib/http/HTTPMessage.h>
#include <proxygen/lib/http/structuredheaders/StructuredHeadersDecoder.h>
#include <proxygen/lib/http/structuredheaders/StructuredHeadersEncoder.h>

namespace proxygen {

using WTProtocolError = HTTPWebTransport::WTProtocolError;

/*static*/ bool HTTPWebTransport::isConnectMessage(const HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ void HTTPWebTransport::setWTAvailableProtocols(
    HTTPMessage& msg, const std::vector<std::string>& protocols) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ void HTTPWebTransport::setWTProtocol(HTTPMessage& msg,
                                                std::string protocol) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ folly::Expected<std::vector<std::string>, WTProtocolError>
HTTPWebTransport::getWTAvailableProtocols(const HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ folly::Expected<std::string, WTProtocolError>
HTTPWebTransport::getWTProtocol(const HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

/*static*/ folly::Optional<std::string> HTTPWebTransport::negotiateWTProtocol(
    const std::vector<std::string>& wtAvailableProtocols,
    const std::vector<std::string>& supportedProtocols) { __builtin_trap() /* STUB: not implemented */; }

}; // namespace proxygen
