/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/executors/CPUThreadPoolExecutor.h>
#include <folly/executors/GlobalExecutor.h>
#include <folly/init/Init.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/system/HardwareConcurrency.h>
#include <proxygen/httpserver/HTTPServer.h>
#include <proxygen/httpserver/RequestHandlerFactory.h>

#include <proxygen/httpserver/samples/websocket/WebSocketHandler.h>

using namespace websockethandler;
using namespace proxygen;

using folly::SocketAddress;

using Protocol = HTTPServer::Protocol;

DEFINE_int32(http_port, 11000, "Port to listen on");
DEFINE_string(ip, "localhost", "IP/Hostname to bind to");
DEFINE_int32(threads,
             0,
             "Number of threads to listen on. Numbers <= 0 "
             "will use the number of cores on this machine.");

namespace {

class WebSocketHandlerFactory : public RequestHandlerFactory {
 public:
  void onServerStart(folly::EventBase* /*evb*/) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void onServerStop() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  RequestHandler* onRequest(RequestHandler*, HTTPMessage*) noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

int main(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }
