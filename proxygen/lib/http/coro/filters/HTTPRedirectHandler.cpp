/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/HTTPRedirectHandler.h"
#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include <folly/logging/xlog.h>

namespace {
bool isRedirectable(uint16_t code,
                    folly::Optional<proxygen::HTTPMethod> maybeMethod) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

namespace proxygen::coro {

using folly::coro::co_error;

folly::coro::Task<HTTPHeaderEvent>
HTTPRedirectHandler::ResponseFilter::readHeaderEvent() { __builtin_trap() /* STUB: not implemented */; }

void HTTPRedirectHandler::ResponseFilter::stopReading(
    folly::Optional<const HTTPErrorCode> error) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<URL> HTTPRedirectHandler::getRedirectDestination(
    const std::string& location) const { __builtin_trap() /* STUB: not implemented */; }

/**
 * Strips various headers (Host which is set in another filter, Cookie
 * and Authorization headers) and sets a new url from the location which
 * may be absolute or relative.  The spec is unclear about what to do with
 * request headers during a redirect, so I followed some advice from this
 * discussion:
 *
 * https://code.google.com/p/go/issues/detail?id=4800&q=request%20header
 *
 * Since we are building a more restricted HTTP client, I started with a
 * basic allowlist, but even that grew large pretty quickly.  Seems
 * reasonable to just not forward on known private headers, even for same
 * origin requests.
 */
void HTTPRedirectHandler::prepareRequest(const std::string& newUrlStr,
                                         const URL& newUrl,
                                         uint16_t statusCode) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPRedirectHandler::redirect(URL url) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
