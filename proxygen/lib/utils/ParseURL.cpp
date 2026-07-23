/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/ParseURL.h>

#include <algorithm>
#include <charconv>

#include <folly/portability/Sockets.h>
#include <proxygen/lib/utils/UtilInl.h>

#include <proxygen/external/http_parser/http_parser.h>

namespace {

// Helper function for C++17 compatibility (starts_with is C++20)
constexpr inline bool startsWith(std::string_view str,
                                 std::string_view prefix) noexcept { return {}; }

} // namespace

namespace proxygen {

/**
 * According to RFC 3986, a generic HTTP URL is of the form:
 *   scheme:[//[user[:password]@]host[:port]][/path][?query][#fragment]
 *
 * ParseURL use http_parser to parse internet url, that supports internet
 * sematic url use double slash:
 *   http://host/path
 *   ftp://host/path
 *   rtmp://host/path
 *
 * It does not support special scheme like:
 *   mailto:user@host:port
 *   news:path
 *
 * And ParseURL support partial form (URI reference):
 *   host:port/path?query#fragment
 *   /path?query#fragment
 *   ?query
 *   #fragment
 *
 */

// Helper function to check if URL has valid scheme.
// http_parser only support full form scheme with double slash,
// and the scheme must be all alphabetic charecter.
static bool validateScheme(std::string_view url) { __builtin_trap() /* STUB: not implemented */; }

bool ParseURL::isSupportedScheme(std::string_view location) { __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string> ParseURL::getRedirectDestination(
    std::string_view url,
    std::string_view requestScheme,
    std::string_view location,
    std::string_view headerHost) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ParseURL::parse(bool strict) noexcept { __builtin_trap() /* STUB: not implemented */; }

void ParseURL::parseNonFully(bool strict) noexcept { __builtin_trap() /* STUB: not implemented */; }

bool ParseURL::parseAuthority() noexcept { __builtin_trap() /* STUB: not implemented */; }

bool ParseURL::hostIsIPAddress() { __builtin_trap() /* STUB: not implemented */; }

void ParseURL::stripBrackets() noexcept { __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string_view> ParseURL::getQueryParam(
    std::string_view query, const std::string_view name) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
