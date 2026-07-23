/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/DNSResolver.h"

#include <folly/Conv.h>
#include <glog/logging.h>

using folly::SocketAddress;
using proxygen::DNSResolver;

namespace {
constexpr std::string_view kNoAddr{"No valid address or name found"};
};

namespace proxygen {
bool DNSResolver::Answer::operator==(const Answer& rhs) const noexcept { __builtin_trap() /* STUB: not implemented */; }

size_t DNSResolver::AnswerHash::operator()(const Answer& a) const noexcept { __builtin_trap() /* STUB: not implemented */; }

// public static
folly::exception_wrapper DNSResolver::makeNoNameException() noexcept { __builtin_trap() /* STUB: not implemented */; }

const std::chrono::seconds DNSResolver::kInvalidDnsTtl =
    std::chrono::seconds(0);

const std::chrono::milliseconds DNSResolver::kMaxTimeout =
    std::chrono::milliseconds(60 * 1000);

const std::chrono::seconds DNSResolver::kLiteralTTL = std::chrono::seconds(60);

const int DNSResolver::kMaxCnameResolutions = 9;

DNSResolver::ResolutionCallback::~ResolutionCallback() { __builtin_trap() /* STUB: not implemented */; }

void DNSResolver::ResolutionCallback::cancelResolution() { __builtin_trap() /* STUB: not implemented */; }

std::string DNSResolver::getPtrName(const SocketAddress& address) { __builtin_trap() /* STUB: not implemented */; }

void DNSResolver::resolveMailExchange(ResolutionCallback* /*cb*/,
                                      const std::string& /*domain*/,
                                      std::chrono::milliseconds /*timeout*/) { __builtin_trap() /* STUB: not implemented */; }

std::string describe(const DNSResolver::ResolutionStatus status, bool details) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os,
                         const DNSResolver::ResolutionStatus status) { __builtin_trap() /* STUB: not implemented */; }

folly::StringPiece familyToString(sa_family_t family) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
