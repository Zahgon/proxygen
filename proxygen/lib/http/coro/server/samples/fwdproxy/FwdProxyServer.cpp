/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPCoroSession.h"
#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include "proxygen/lib/http/coro/HTTPHybridSource.h"
#include "proxygen/lib/http/coro/client/CoroDNSResolver.h"
#include "proxygen/lib/http/coro/client/HTTPClientConnectionCache.h"
#include "proxygen/lib/http/coro/server/HTTPServer.h"
#include "proxygen/lib/http/coro/server/samples/fwdproxy/ConnectSource.h"
#include <folly/init/Init.h>
#include <folly/io/async/EventBaseLocal.h>
#include <folly/logging/xlog.h>
#include <folly/portability/GFlags.h>
#include <memory>

DEFINE_int32(port, 8082, "What port to listen on");
DEFINE_string(cert, "", "Certificate file");
DEFINE_string(key, "", "Key file");
DEFINE_string(plaintext_proto, "", "Plaintext protocol");
DEFINE_bool(quic, false, "Enable QUIC (requires cert/key)");
DEFINE_int32(timeout, 5000, "Uber timeout");

using namespace proxygen;
using namespace proxygen::coro;

namespace {

class FwdProxyHandler : public proxygen::coro::HTTPHandler {
 public:
  folly::coro::Task<HTTPSourceHolder> handleRequest(
      folly::EventBase* evb,
      HTTPSessionContextPtr /*ctx*/,
      HTTPSourceHolder requestSource) override { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPSourceHolder> handleConnect(
      folly::EventBase* evb,
      std::string host,
      uint16_t port,
      HTTPHeaderEvent headerEvent,
      HTTPSourceHolder requestSource) { __builtin_trap() /* STUB: not implemented */; }

 private:
  folly::EventBaseLocal<HTTPClientConnectionCache> connCache_;
};

} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
