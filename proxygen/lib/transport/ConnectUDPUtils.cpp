/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/ConnectUDPUtils.h>

#include <folly/String.h>
#include <folly/io/Cursor.h>
#include <quic/codec/QuicInteger.h>
#include <quic/folly_utils/Utils.h>

namespace proxygen {

namespace {
// Percent-encode colons in an IPv6 address as %3A
std::string percentEncodeIPv6(const std::string& host) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

ConnectUDPTarget expandConnectUDPTemplate(const std::string& uriTemplate,
                                          const std::string& targetHost,
                                          uint16_t targetPort) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> prependContextId(
    std::unique_ptr<folly::IOBuf> payload) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<std::unique_ptr<folly::IOBuf>> stripContextId(
    std::unique_ptr<folly::IOBuf> datagram) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
