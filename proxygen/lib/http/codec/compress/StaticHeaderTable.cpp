/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/StaticHeaderTable.h>

#include <folly/Indestructible.h>

#include <glog/logging.h>
#include <list>

using std::list;

namespace {

// Array of static header table entires pair
// Note: if updating this table (should never have to but whatever), update
// isHeaderNameInTableWithNonEmptyValue as well
// NOLINTNEXTLINE(facebook-hte-CArray)
const char* s_tableEntries[][2] = {{":authority", ""},
                                   {":method", "GET"},
                                   {":method", "POST"},
                                   {":path", "/"},
                                   {":path", "/index.html"},
                                   {":scheme", "http"},
                                   {":scheme", "https"},
                                   {":status", "200"},
                                   {":status", "204"},
                                   {":status", "206"},
                                   {":status", "304"},
                                   {":status", "400"},
                                   {":status", "404"},
                                   {":status", "500"},
                                   {"accept-charset", ""},
                                   {"accept-encoding", "gzip, deflate"},
                                   {"accept-language", ""},
                                   {"accept-ranges", ""},
                                   {"accept", ""},
                                   {"access-control-allow-origin", ""},
                                   {"age", ""},
                                   {"allow", ""},
                                   {"authorization", ""},
                                   {"cache-control", ""},
                                   {"content-disposition", ""},
                                   {"content-encoding", ""},
                                   {"content-language", ""},
                                   {"content-length", ""},
                                   {"content-location", ""},
                                   {"content-range", ""},
                                   {"content-type", ""},
                                   {"cookie", ""},
                                   {"date", ""},
                                   {"etag", ""},
                                   {"expect", ""},
                                   {"expires", ""},
                                   {"from", ""},
                                   {"host", ""},
                                   {"if-match", ""},
                                   {"if-modified-since", ""},
                                   {"if-none-match", ""},
                                   {"if-range", ""},
                                   {"if-unmodified-since", ""},
                                   {"last-modified", ""},
                                   {"link", ""},
                                   {"location", ""},
                                   {"max-forwards", ""},
                                   {"proxy-authenticate", ""},
                                   {"proxy-authorization", ""},
                                   {"range", ""},
                                   {"referer", ""},
                                   {"refresh", ""},
                                   {"retry-after", ""},
                                   {"server", ""},
                                   {"set-cookie", ""},
                                   {"strict-transport-security", ""},
                                   {"transfer-encoding", ""},
                                   {"user-agent", ""},
                                   {"vary", ""},
                                   {"via", ""},
                                   {"www-authenticate", ""}};

const int kEntriesSize = sizeof(s_tableEntries) / (2 * sizeof(const char*));
} // namespace

namespace proxygen {

bool StaticHeaderTable::isHeaderCodeInTableWithNonEmptyValue(
    HTTPHeaderCode headerCode) { __builtin_trap() /* STUB: not implemented */; }

StaticHeaderTable::StaticHeaderTable(const char* entries[][2], int size)
    : HeaderTable(0) { __builtin_trap() /* STUB: not implemented */; }

const StaticHeaderTable& StaticHeaderTable::get() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
