// @nolint
/*
 * Copyright (C) 1995, 1996, 1997, and 1998 WIDE Project.
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 * 1. Redistributions of source code must retain the above copyright
 *    notice, this list of conditions and the following disclaimer.
 * 2. Redistributions in binary form must reproduce the above copyright
 *    notice, this list of conditions and the following disclaimer in the
 *    documentation and/or other materials provided with the distribution.
 * 3. Neither the name of the project nor the names of its contributors
 *    may be used to endorse or promote products derived from this software
 *    without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE PROJECT AND CONTRIBUTORS ``AS IS'' AND
 * ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED.  IN NO EVENT SHALL THE PROJECT OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS
 * OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION)
 * HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT
 * LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY
 * OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF
 * SUCH DAMAGE.
 */
#include "proxygen/lib/dns/Rfc6724.h"

#include <algorithm>
#include <cerrno>
#include <climits>
#ifdef _WIN32
#include <folly/portability/Windows.h>
#else
#include <netdb.h>
#include <netinet/in.h>
#endif
#include <folly/portability/Unistd.h>
#include <string>
#include <system_error>

using folly::SocketAddress;
using std::string;
using std::vector;

namespace {

struct SortElement {
  SocketAddress* addr;
  bool hasSrcAddr;
  SocketAddress srcAddr;
  size_t originalOrder;
}; // struct SortElement

static bool find_src_addr(const SocketAddress* addr, SocketAddress& srcAddr);
static int get_common_prefix(const in6_addr* src, const in6_addr* dst);
static int get_label(const SocketAddress* addr);
static int get_scope(const SocketAddress* addr);
static int get_precedence(const SocketAddress* addr);
static int rfc6724_compare(const void* ptr1, const void* ptr2);

} // namespace

namespace proxygen {

void rfc6724_sort(vector<SocketAddress>& addrs,
                  const SocketAddress* srcAddr /* = nullptr */) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen

namespace {

#define IPV6_ADDR_SCOPE_NODELOCAL 0x01
#define IPV6_ADDR_SCOPE_INTFACELOCAL 0x01
#define IPV6_ADDR_SCOPE_LINKLOCAL 0x02
#define IPV6_ADDR_SCOPE_SITELOCAL 0x05
#define IPV6_ADDR_SCOPE_ORGLOCAL 0x08
#define IPV6_ADDR_SCOPE_GLOBAL 0x0e

#ifndef IPV6_ADDR_MC_SCOPE
#define IPV6_ADDR_MC_SCOPE(a) ((a)->s6_addr[1] & 0x0f)
#endif

/* RFC 4193. */
#ifndef IN6_IS_ADDR_ULA
#define IN6_IS_ADDR_ULA(a) (((a)->s6_addr[0] & 0xfe) == 0xfc)
#endif

#ifndef IN_LOOPBACK // this macro is defined in mac headers: netinet/in.h
#define IN_LOOPBACK(a) ((((long int)(a)) & 0xff000000) == 0x7f000000)
#endif

/* These macros are modelled after the ones in <netinet/in6.h>. */

/* RFC 4380, section 2.6 */
#define IN6_IS_ADDR_TEREDO(a) (((const uint32_t*)(a))[0] == ntohl(0x20010000))

/* RFC 3056, section 2. */
#ifdef IN6_IS_ADDR_6TO4 // this macro is defined in mac sys headers:
                        // netinet/in.h
#undef IN6_IS_ADDR_6TO4
#endif
#define IN6_IS_ADDR_6TO4(a) \
  (((a)->s6_addr[0] == 0x20) && ((a)->s6_addr[1] == 0x02))

/* 6bone testing address area (3ffe::/16), deprecated in RFC 3701. */
#define IN6_IS_ADDR_6BONE(a) \
  (((a)->s6_addr[0] == 0x3f) && ((a)->s6_addr[1] == 0xfe))

// throws std::system_error on socket() fail
static bool find_src_addr(const SocketAddress* addr, SocketAddress& srcAddr) { __builtin_trap() /* STUB: not implemented */; }

static int get_scope(const SocketAddress* addr) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Get the label for a given IPv4/IPv6 address.
 * RFC 6724, section 2.1.
 */
static int get_label(const SocketAddress* addr) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Get the precedence for a given IPv4/IPv6 address.
 * RFC 6724, section 2.1.
 */
static int get_precedence(const SocketAddress* addr) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Find number of matching initial bits between the two addresses a1 and a2.
 */
static int get_common_prefix(const in6_addr* src, const in6_addr* dst) { __builtin_trap() /* STUB: not implemented */; }

/*
 * Compare two source/destination address pairs.
 * RFC 6724, section 6.
 */
static int rfc6724_compare(const void* ptr1, const void* ptr2) { __builtin_trap() /* STUB: not implemented */; }

} // namespace
