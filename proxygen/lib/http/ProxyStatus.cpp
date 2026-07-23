/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/ProxyStatus.h>

#include <glog/logging.h>

namespace {

constexpr folly::StringPiece kProxyParam{"e_proxy"};
constexpr folly::StringPiece kUpstreamIPParam{"e_upip"};
constexpr folly::StringPiece kIsProxyErrorParam{"e_isproxyerr"};
constexpr folly::StringPiece kIsClientErrorTrue{"e_isclienterr"};
constexpr folly::StringPiece kIsServerErrorTrue{"e_isservererr"};
constexpr folly::StringPiece kClientAddrParam{"e_clientaddr"};
constexpr folly::StringPiece kDetails{"details"};

} // namespace

namespace proxygen {

ProxyStatus::ProxyStatus(StatusType statusType) : statusType_{statusType} { __builtin_trap() /* STUB: not implemented */; }

StatusType ProxyStatus::getStatusType() const { __builtin_trap() /* STUB: not implemented */; }

void ProxyStatus::setStatusType(StatusType statusType) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setProxyStatusParameter(folly::StringPiece name,
                                                  const std::string& text) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setProxy(const std::string& proxy) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setUpstreamIP(const std::string& upstreamIP) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setProxyError(const bool isProxyError) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setServerError(const bool isServerError) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setClientError(const bool isClientError) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setClientAddress(const std::string& clientAddr) { __builtin_trap() /* STUB: not implemented */; }

ProxyStatus& ProxyStatus::setDetails(const std::string& details) { __builtin_trap() /* STUB: not implemented */; }

bool ProxyStatus::hasUpstreamIP() const { __builtin_trap() /* STUB: not implemented */; }

std::string ProxyStatus::toString() const { __builtin_trap() /* STUB: not implemented */; }

bool ProxyStatus::isEmpty() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
