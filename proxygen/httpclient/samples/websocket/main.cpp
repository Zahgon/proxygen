/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/SocketAddress.h>
#include <folly/init/Init.h>
#include <folly/io/SocketOptionMap.h>
#include <folly/io/async/EventBase.h>
#include <proxygen/httpclient/samples/websocket/WebSocketClient.h>
#include <proxygen/lib/http/HTTPConnector.h>
#include <proxygen/lib/utils/URL.h>

using namespace folly;
using namespace proxygen;
using namespace websocketclient;

DEFINE_int32(http_client_connect_timeout,
             1000,
             "connect timeout in milliseconds");
DEFINE_string(url,
              "http://localhost:11000/",
              "URL to perform the HTTP method against");

int main(int argc, char* argv[]) { __builtin_trap() /* STUB: not implemented */; }
