/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/HTTPMessage.h>

#include <folly/Format.h>
#include <folly/Range.h>
#include <folly/SingletonThreadLocal.h>
#include <folly/String.h>
#include <mutex>

using folly::StringPiece;
using std::pair;
using std::string;

namespace proxygen {

std::string httpPriorityToString(const HTTPPriority& pri) { __builtin_trap() /* STUB: not implemented */; }

const pair<uint8_t, uint8_t> HTTPMessage::kHTTPVersion09(0, 9);
const pair<uint8_t, uint8_t> HTTPMessage::kHTTPVersion10(1, 0);
const pair<uint8_t, uint8_t> HTTPMessage::kHTTPVersion11(1, 1);

void HTTPMessage::stripPerHopHeaders(bool stripPriority,
                                     const HTTPHeaders* customPerHopHeaders) { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage::HTTPMessage()
    : startTime_(getCurrentTime()),
      localIP_(),
      versionStr_("1.0"),
      fields_(),
      upgradeWebsocket_(HTTPMessage::WebSocketUpgrade::NONE),
      seqNo_(-1),
      sslVersion_(0),
      sslCipher_(nullptr),
      protoStr_(nullptr),
      pri_(kDefaultHttpPriorityUrgency),
      version_(1, 0),
      parsedCookies_(false),
      parsedQueryParams_(false),
      chunked_(false),
      upgraded_(false),
      wantsKeepalive_(true),
      trailersAllowed_(false) { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage::~HTTPMessage() = default;

HTTPMessage::HTTPMessage(const HTTPMessage& message)
    : startTime_(message.startTime_),
      dstAddress_(message.dstAddress_),
      dstIP_(message.dstIP_),
      dstPort_(message.dstPort_),
      localIP_(message.localIP_),
      versionStr_(message.versionStr_),
      fields_(message.fields_),
      cookies_(message.cookies_),
      queryParams_(message.queryParams_),
      headers_(message.headers_),
      upgradeWebsocket_(message.upgradeWebsocket_),
      seqNo_(message.seqNo_),
      sslVersion_(message.sslVersion_),
      sslCipher_(message.sslCipher_),
      protoStr_(message.protoStr_),
      pri_(message.pri_),
      version_(message.version_),
      parsedCookies_(message.parsedCookies_),
      parsedQueryParams_(message.parsedQueryParams_),
      chunked_(message.chunked_),
      upgraded_(message.upgraded_),
      wantsKeepalive_(message.wantsKeepalive_),
      trailersAllowed_(message.trailersAllowed_),
      scheme_(message.scheme_) { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage::HTTPMessage(HTTPMessage&& message) noexcept
    : startTime_(message.startTime_),
      dstAddress_(std::move(message.dstAddress_)),
      dstIP_(std::move(message.dstIP_)),
      dstPort_(message.dstPort_),
      localIP_(std::move(message.localIP_)),
      versionStr_(std::move(message.versionStr_)),
      fields_(std::move(message.fields_)),
      cookies_(std::move(message.cookies_)),
      queryParams_(std::move(message.queryParams_)),
      headers_(std::move(message.headers_)),
      strippedPerHopHeaders_(std::move(message.strippedPerHopHeaders_)),
      upgradeWebsocket_(message.upgradeWebsocket_),
      trailers_(std::move(message.trailers_)),
      seqNo_(message.seqNo_),
      sslVersion_(message.sslVersion_),
      sslCipher_(message.sslCipher_),
      protoStr_(message.protoStr_),
      upgradeProtocol_(std::move(message.upgradeProtocol_)),
      pri_(message.pri_),
      version_(message.version_),
      parsedCookies_(message.parsedCookies_),
      parsedQueryParams_(message.parsedQueryParams_),
      chunked_(message.chunked_),
      upgraded_(message.upgraded_),
      wantsKeepalive_(message.wantsKeepalive_),
      trailersAllowed_(message.trailersAllowed_),
      scheme_(message.scheme_) { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage& HTTPMessage::operator=(const HTTPMessage& message) { __builtin_trap() /* STUB: not implemented */; }

HTTPMessage& HTTPMessage::operator=(HTTPMessage&& message) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setMethod(HTTPMethod method) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setMethod(folly::StringPiece method) { __builtin_trap() /* STUB: not implemented */; }

folly::Optional<HTTPMethod> HTTPMessage::getMethod() const { __builtin_trap() /* STUB: not implemented */; }

/**
 * @Returns a string representation of the request method (fpreq)
 */
const std::string& HTTPMessage::getMethodString() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setHTTPVersion(uint8_t maj, uint8_t min) { __builtin_trap() /* STUB: not implemented */; }

const pair<uint8_t, uint8_t>& HTTPMessage::getHTTPVersion() const { __builtin_trap() /* STUB: not implemented */; }

int HTTPMessage::processMaxForwards() { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::isHTTP1_0() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::isHTTP1_1() const { __builtin_trap() /* STUB: not implemented */; }

namespace {
struct FormattedDate {
  time_t lastTime{0};
  string date;

  string formatDate() { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace

string HTTPMessage::formatDateHeader() { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::ensureHostHeader() { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setStatusCode(uint16_t status) { __builtin_trap() /* STUB: not implemented */; }

uint16_t HTTPMessage::getStatusCode() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::constructDirectResponse(const pair<uint8_t, uint8_t>& version,
                                          const int statusCode,
                                          const string& statusMsg,
                                          int contentLength) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::constructDirectResponse(const pair<uint8_t, uint8_t>& version,
                                          int contentLength) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::parseCookies() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::unparseCookies() const { __builtin_trap() /* STUB: not implemented */; }

const StringPiece HTTPMessage::getCookie(const string& name) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::removeCookie(const string& name) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::parseQueryParams() const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::unparseQueryParams() { __builtin_trap() /* STUB: not implemented */; }

const string* HTTPMessage::getQueryParamPtr(const string& name) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::hasQueryParam(const string& name) const { __builtin_trap() /* STUB: not implemented */; }

const string& HTTPMessage::getQueryParam(const string& name) const { __builtin_trap() /* STUB: not implemented */; }

int HTTPMessage::getIntQueryParam(const std::string& name) const { __builtin_trap() /* STUB: not implemented */; }

int HTTPMessage::getIntQueryParam(const std::string& name, int defval) const { __builtin_trap() /* STUB: not implemented */; }

std::string HTTPMessage::getDecodedQueryParam(const std::string& name) const { __builtin_trap() /* STUB: not implemented */; }

const HTTPQueryParamMap& HTTPMessage::getQueryParams() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::setQueryString(const std::string& query, bool strict) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::setQueryStringImpl(const std::string& query,
                                     bool unparse,
                                     bool strict) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::removeQueryParam(const std::string& name) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::setQueryParam(const std::string& name,
                                const std::string& value,
                                bool strict) { __builtin_trap() /* STUB: not implemented */; }

std::string HTTPMessage::createQueryString(const HTTPQueryParamMap& params,
                                           uint32_t maxLength) { __builtin_trap() /* STUB: not implemented */; }

std::string HTTPMessage::createUrl(const folly::StringPiece scheme,
                                   const folly::StringPiece authority,
                                   const folly::StringPiece path,
                                   const folly::StringPiece query,
                                   const folly::StringPiece fragment) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::splitNameValuePieces(
    folly::StringPiece sp,
    char pairDelim,
    char valueDelim,
    std::function<void(StringPiece, StringPiece)> callback) { __builtin_trap() /* STUB: not implemented */; }

StringPiece HTTPMessage::trim(StringPiece sp) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::splitNameValue(
    folly::StringPiece input,
    char pairDelim,
    char valueDelim,
    std::function<void(string&&, string&&)> callback) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const HTTPMessage& msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::dumpMessage(int vlogLevel) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::describe(std::ostream& os) const { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::atomicDumpMessage(int vlogLevel) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::computeKeepalive() const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::checkForHeaderToken(const HTTPHeaderCode headerCode,
                                      char const* token,
                                      bool caseSensitive) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::doHeaderTokenCheck(const HTTPHeaders& headers,
                                     const HTTPHeaderCode headerCode,
                                     char const* token,
                                     bool caseSensitive) const { __builtin_trap() /* STUB: not implemented */; }

const char* HTTPMessage::getDefaultReason(uint16_t status) { __builtin_trap() /* STUB: not implemented */; }

bool HTTPMessage::isConnectUdpReq() const noexcept { __builtin_trap() /* STUB: not implemented */; }

ParseURL HTTPMessage::setURLImplInternal(bool unparse, bool strict) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setHTTPPriority(uint8_t urgency, bool incremental) { __builtin_trap() /* STUB: not implemented */; }

void HTTPMessage::setHTTPPriority(HTTPPriority httpPriority) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
