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
#include "proxygen/lib/http/coro/client/HTTPCoroSessionPool.h"
#include "proxygen/lib/http/coro/server/HTTPServer.h"
#include <folly/init/Init.h>
#include <folly/logging/xlog.h>
#include <folly/portability/GFlags.h>
#include <memory>

DEFINE_int32(port, 8082, "What port to listen on");
DEFINE_string(cert, "", "Certificate file");
DEFINE_string(key, "", "Key file");
DEFINE_string(plaintext_proto, "", "Plaintext protocol");
DEFINE_bool(quic, false, "Enable QUIC (requires cert/key)");

DEFINE_string(backend_server, "::1", "Backend server address");
DEFINE_int32(backend_port, 80, "Backend server port");
DEFINE_bool(backend_tls, false, "Backend server TLS (y/n)");
DEFINE_bool(fbssl, false, "Add FBSSL: ON");
// TODO: backend QUIC?

using namespace proxygen;
using namespace proxygen::coro;

namespace {
static HTTPCoroSessionPool& getPool(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

class ProxyHandler : public proxygen::coro::HTTPHandler {
 public:
  folly::coro::Task<HTTPSourceHolder> handleRequest(
      folly::EventBase* evb,
      HTTPSessionContextPtr /*ctx*/,
      HTTPSourceHolder requestSource) override { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
