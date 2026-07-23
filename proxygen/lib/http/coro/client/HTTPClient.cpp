/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/client/HTTPClient.h"
#include "proxygen/lib/http/coro/HTTPCoroSession.h"
#include "proxygen/lib/http/coro/HTTPSourceReader.h"
#include "proxygen/lib/http/coro/client/CoroDNSResolver.h"
#include <folly/logging/xlog.h>

#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include <folly/SocketAddress.h>
#include <proxygen/lib/utils/URL.h>

using folly::coro::co_error;

namespace {
using namespace proxygen;
using namespace proxygen::coro;

const uint32_t kDefaultStreamWindow = 1 << 20;
const uint32_t kDefaultSessionWindow = kDefaultStreamWindow * 10;
const std::list<std::string> kDefaultNextProtocols = {"h2", "http/1.1"};
const std::list<std::string> kDefaultQUICNextProtocols = {"h3"};

HTTPCoroConnector::TLSParams makeTLSParams(
    folly::StringPiece clientCertPath,
    folly::StringPiece clientKeyPath,
    std::list<std::string> nextProtocols) { __builtin_trap() /* STUB: not implemented */; }

using SecureTransportImpl = HTTPClient::SecureTransportImpl;
void getConnParamsImpl(HTTPCoroConnector::ConnectionParams* connParams,
                       HTTPCoroConnector::QuicConnectionParams* qconnParams,
                       SecureTransportImpl secureTransportImpl,
                       folly::StringPiece sni,
                       const HTTPCoroConnector::TLSParams& tlsParams) { __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<folly::IOBuf> stringToIOBuf(std::optional<std::string> str) { __builtin_trap() /* STUB: not implemented */; }

HTTPSource* makeHTTPRequestSource(
    const URL& url,
    HTTPMethod method,
    HTTPClient::RequestHeaderMap requestHeaders =
        HTTPClient::RequestHeaderMap(),
    std::optional<std::string> body = std::nullopt) { __builtin_trap() /* STUB: not implemented */; }

HTTPSource* makeHTTPRequestSource(
    const URL& url,
    HTTPClient::RequestHeaderMap requestHeaders =
        HTTPClient::RequestHeaderMap(),
    std::optional<std::string> body = std::nullopt) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> makeRequestReadResponse(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    HTTPSourceHolder reqSource,
    HTTPSourceReader reader,
    std::chrono::milliseconds timeout,
    Logger::SampledLoggerPtr logFn = HTTPClient::getDefaultLogImpl()) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

namespace proxygen::coro {

std::vector<std::string>& HTTPClient::defaultCAPaths() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::CertificateVerifier>& HTTPClient::defaultCertVerifier() { __builtin_trap() /* STUB: not implemented */; }

Logger::SampledLoggerPtr& HTTPClient::defaultLogImpl() { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroConnector::ConnectionParams HTTPClient::getConnParams(
    SecureTransportImpl secureTransportImpl,
    folly::StringPiece sni,
    folly::StringPiece clientCertPath,
    folly::StringPiece clientKeyPath,
    std::list<std::string> nextProtocols) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroConnector::QuicConnectionParams HTTPClient::getQuicConnParams(
    folly::StringPiece sni,
    folly::StringPiece clientCertPath,
    folly::StringPiece clientKeyPath,
    std::list<std::string> nextProtocols) { __builtin_trap() /* STUB: not implemented */; }

HTTPCoroConnector::SessionParams HTTPClient::getSessionParams(
    std::optional<std::chrono::milliseconds> readTimeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> HTTPClient::getHTTPSession(
    folly::EventBase* evb,
    std::string host,
    uint16_t port,
    bool isSecure,
    bool useQuic,
    std::chrono::milliseconds connectTimeout,
    std::chrono::milliseconds readTimeout,
    std::string clientCertPath,
    std::string clientKeyPath,
    folly::Optional<std::string> serverAddress) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSessionHandle> HTTPClient::getHTTPSessionViaProxy(
    CoroSessionHandle proxySession,
    std::string host,
    uint16_t port,
    bool connectUnique,
    SecureTransportImpl secureTransportImpl,
    std::chrono::milliseconds connectTimeout,
    std::chrono::milliseconds readTimeout,
    std::string clientCertPath,
    std::string clientKeyPath) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::get(
    folly::EventBase* evb,
    std::string urlStr,
    std::chrono::milliseconds timeout,
    bool useQuic,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::get(
    CoroSessionHandle session,
    URL url,
    std::chrono::milliseconds timeout,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::get(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    URL url,
    std::chrono::milliseconds timeout,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::get(CoroSessionHandle session,
                                        URL url,
                                        HTTPSourceReader reader,
                                        std::chrono::milliseconds timeout,
                                        RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::get(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    URL url,
    HTTPSourceReader reader,
    std::chrono::milliseconds timeout,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::get(folly::EventBase* evb,
                                        std::string urlStr,
                                        std::chrono::milliseconds timeout,
                                        HTTPSourceReader reader,
                                        bool useQuic,
                                        RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::post(
    folly::EventBase* evb,
    std::string urlStr,
    std::string body,
    std::chrono::milliseconds timeout,
    bool useQuic,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::post(
    CoroSessionHandle session,
    URL url,
    std::string body,
    std::chrono::milliseconds timeout,
    RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::post(folly::EventBase* evb,
                                         std::string urlStr,
                                         std::string body,
                                         std::chrono::milliseconds timeout,
                                         HTTPSourceReader reader,
                                         bool useQuic,
                                         RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::post(CoroSessionHandle session,
                                         URL url,
                                         std::string body,
                                         HTTPSourceReader reader,
                                         std::chrono::milliseconds timeout,
                                         RequestHeaderMap requestHeaders) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<HTTPClient::Response> HTTPClient::readResponse(
    HTTPSourceHolder responseSource) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::request(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    HTTPSourceHolder reqSource,
    HTTPSourceReader reader,
    std::chrono::milliseconds timeout,
    Logger::SampledLoggerPtr logger) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPClient::request(
    CoroSessionHandle session,
    HTTPCoroSession::RequestReservation reservation,
    HTTPMethod method,
    const URL& url,
    RequestHeaderMap requestHeaders,
    HTTPSourceReader reader,
    std::optional<std::string> body,
    std::chrono::milliseconds timeout,
    Logger::SampledLoggerPtr logger) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader HTTPClient::makeDefaultReader(HTTPClient::Response& response) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
