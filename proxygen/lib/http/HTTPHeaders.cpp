/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPHeaders.h>

#include <glog/logging.h>

using std::bitset;
using std::string;

namespace {

/**
 * The initial capacity of the three vectors, reserved right after
 * construction.
 */
static constexpr size_t kInitialVectorReserve = 16;
static constexpr size_t kRecSize =
    (sizeof(char) + sizeof(std::string*) + sizeof(std::string));

// iterate over the positions (in vector) of all headers with given code
#define ITERATE_OVER_CODES(Code, Block)                   \
  {                                                       \
    const HTTPHeaderCode* ptr = codes();                  \
    while (ptr) {                                         \
      ptr = (HTTPHeaderCode*)memchr(                      \
          (void*)ptr, (Code), length_ - (ptr - codes())); \
      if (ptr == nullptr)                                 \
        break;                                            \
      const size_t pos = ptr - codes();                   \
      {Block} ptr++;                                      \
    }                                                     \
  }                                                       \
  static_assert(true, "semicolon required")

// iterate over the positions of all headers with given name
#define ITERATE_OVER_STRINGS(String, Block)               \
  ITERATE_OVER_CODES(HTTPHeaderCode::HTTP_HEADER_OTHER, { \
    if (caseInsensitiveEqual((String), *names()[pos])) {  \
      {                                                   \
        Block                                             \
      }                                                   \
    }                                                     \
  })

// iterate over the positions of all headers with given name ignoring - and _
#define ITERATE_OVER_STRINGS_ALL_VERSION(String, Block)            \
  ITERATE_OVER_CODES(HTTP_HEADER_OTHER, {                          \
    if (caseUnderscoreInsensitiveEqual((String), *names()[pos])) { \
      {                                                            \
        Block                                                      \
      }                                                            \
    }                                                              \
  })

} // namespace

namespace proxygen {

static_assert(sizeof(HTTPHeaderCode) == sizeof(uint8_t),
              "code must occupy 1 byte");

const string empty_string;

bitset<256>& HTTPHeaders::perHopHeaderCodes() { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::HTTPHeaders() : deletedCount_(0) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::add(std::string_view name, std::string&& value) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::add(HTTPHeaderCode code, std::string&& value) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::add(HTTPHeaders::headers_initializer_list l) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::exists(std::string_view name) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::exists(HTTPHeaderCode code) const { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPHeaders::getNumberOfValues(HTTPHeaderCode code) const { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPHeaders::getNumberOfValues(std::string_view name) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::remove(std::string_view name) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::remove(HTTPHeaderCode code) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::removeAllVersions(HTTPHeaderCode code,
                                    std::string_view name) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::disposeOfHeaderNames() { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::destroy() { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::~HTTPHeaders() { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::HTTPHeaders(const HTTPHeaders& hdrs)
    : length_(0), capacity_(0), deletedCount_(hdrs.deletedCount_) { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::HTTPHeaders(HTTPHeaders&& hdrs) noexcept
    : memory_(std::move(hdrs.memory_)),
      length_(hdrs.length_),
      capacity_(hdrs.capacity_),
      deletedCount_(hdrs.deletedCount_) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::copyFrom(const HTTPHeaders& other) { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders& HTTPHeaders::operator=(const HTTPHeaders& hdrs) { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders& HTTPHeaders::operator=(HTTPHeaders&& hdrs) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::removeAll() { __builtin_trap() /* STUB: not implemented */; }

size_t HTTPHeaders::size() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::transferHeaderIfPresent(std::string_view name,
                                          HTTPHeaders& strippedHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::stripPerHopHeaders(HTTPHeaders& strippedHeaders,
                                     bool stripPriority,
                                     const HTTPHeaders* customPerHopHeaders) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::copyTo(HTTPHeaders& hdrs) const { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::SingleOrNullptrResult HTTPHeaders::getSingleOrNullptr(
    HTTPHeaderCode code) const noexcept { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders::SingleOrNullptrResult HTTPHeaders::getSingleOrNullptr(
    std::string_view name) const noexcept { __builtin_trap() /* STUB: not implemented */; }

const std::string& HTTPHeaders::getSingleOrEmpty(HTTPHeaderCode code) const { __builtin_trap() /* STUB: not implemented */; }
const std::string& HTTPHeaders::getSingleOrEmpty(std::string_view name) const { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaderCode* HTTPHeaders::codes() const noexcept { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaderCode* HTTPHeaders::codes(const uint8_t* memory,
                                   size_t capacity) const noexcept { __builtin_trap() /* STUB: not implemented */; }

std::string** HTTPHeaders::names() const noexcept { __builtin_trap() /* STUB: not implemented */; }

std::string** HTTPHeaders::names(const uint8_t* memory,
                                 size_t capacity) const noexcept { __builtin_trap() /* STUB: not implemented */; }

std::string* HTTPHeaders::values() const noexcept { __builtin_trap() /* STUB: not implemented */; }

std::string* HTTPHeaders::values(const uint8_t* memory, size_t) const noexcept { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::ensure(size_t minCapacity) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::resize(size_t capacity) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::emplace_back(HTTPHeaderCode code,
                               std::string* name,
                               std::string&& value) { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::forEach(const ForEachFnT& func) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPHeaders::forEachWithCode(const ForEachWithCodeFnT& func) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::forEachValueOfHeader(
    std::string_view name, const ForEachValueOfHeaderFnT& func) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::forEachValueOfHeader(
    HTTPHeaderCode code, const ForEachValueOfHeaderFnT& func) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPHeaders::removeByPredicate(const RemoveByPredFnT& func) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
