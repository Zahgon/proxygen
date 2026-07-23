/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPEvents.h"
#include "proxygen/lib/http/coro/HTTPSource.h"
#include "proxygen/lib/http/webtransport/WebTransport.h"

namespace proxygen::coro {

HTTPHeaderEvent::HTTPHeaderEvent(std::unique_ptr<HTTPMessage> inHeaders,
                                 bool inEOM) noexcept
    : headers(std::move(inHeaders)), eom(inEOM) { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaderEvent::~HTTPHeaderEvent() noexcept = default;

HTTPHeaderEvent::HTTPHeaderEvent(HTTPHeaderEvent&& goner) noexcept = default;
HTTPHeaderEvent& HTTPHeaderEvent::operator=(HTTPHeaderEvent&& goner) noexcept =
    default;

void HTTPHeaderEvent::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

HTTPPushEvent::~HTTPPushEvent() { __builtin_trap() /* STUB: not implemented */; }

void HTTPPushEvent::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPBodyEvent::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPHeaderEvent& event) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPPushEvent& event) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPBodyEvent& event) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
