/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "CurlClient.h"

#include <iostream>
#include <sys/stat.h>
#include <utility>

#include <folly/FileUtil.h>
#include <folly/String.h>
#include <folly/io/async/SSLContext.h>
#include <folly/io/async/SSLOptions.h>
#include <folly/portability/GFlags.h>
#include <proxygen/lib/http/HTTPMessage.h>
#include <proxygen/lib/http/codec/HTTP2Codec.h>
#include <proxygen/lib/http/session/HTTPUpstreamSession.h>

using namespace folly;
using namespace proxygen;
using namespace std;

DECLARE_int32(recv_window);

namespace CurlService {

CurlClient::CurlClient(EventBase* evb,
                       HTTPMethod httpMethod,
                       URL url,
                       const proxygen::URL* proxy,
                       const HTTPHeaders& headers,
                       string inputFilename,
                       bool h2c,
                       unsigned short httpMajor,
                       unsigned short httpMinor)
    : evb_(evb),
      httpMethod_(httpMethod),
      url_(std::move(url)),
      inputFilename_(std::move(inputFilename)),
      h2c_(h2c),
      httpMajor_(httpMajor),
      httpMinor_(httpMinor) { __builtin_trap() /* STUB: not implemented */; }

bool CurlClient::saveResponseToFile(const std::string& outputFilename) { __builtin_trap() /* STUB: not implemented */; }

HTTPHeaders CurlClient::parseHeaders(const std::string& headersString) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::initializeSsl(const string& caPath,
                               const string& nextProtos,
                               const string& certPath,
                               const string& keyPath) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::sslHandshakeFollowup(HTTPUpstreamSession* session) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::setFlowControlSettings(int32_t recvWindow) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::connectSuccess(HTTPUpstreamSession* session) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::setupHeaders() { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::sendRequest(HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::sendBodyFromFile() { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::printMessageImpl(proxygen::HTTPMessage* msg,
                                  const std::string& tag) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::connectError(const folly::AsyncSocketException& ex) { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::setTransaction(HTTPTransaction*) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onHeadersComplete(unique_ptr<HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onBody(std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onTrailers(std::unique_ptr<HTTPHeaders>) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onUpgrade(UpgradeProtocol) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onError(const HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::onPushedTransaction(
    proxygen::HTTPTransaction* pushedTxn) noexcept { __builtin_trap() /* STUB: not implemented */; }

const string& CurlClient::getServerName() const { __builtin_trap() /* STUB: not implemented */; }

// CurlPushHandler methods
void CurlClient::CurlPushHandler::setTransaction(
    proxygen::HTTPTransaction* txn) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::CurlPushHandler::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::CurlPushHandler::onHeadersComplete(
    std::unique_ptr<proxygen::HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::CurlPushHandler::onBody(
    std::unique_ptr<folly::IOBuf> chain) noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::CurlPushHandler::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void CurlClient::CurlPushHandler::onError(
    const proxygen::HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace CurlService
