/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include "proxygen/lib/http/coro/server/HTTPServer.h"
#include <folly/logging/xlog.h>
// TODO: move handler to it's own file?
#include "proxygen/lib/http/coro/HTTPCoroSession.h"
#include <quic/QuicConstants.h>

#include <folly/init/Init.h>
#include <folly/portability/GFlags.h>

DEFINE_int32(port, 80, "What port to listen on");
DEFINE_string(cert, "", "Certificate file");
DEFINE_string(key, "", "Key file");
DEFINE_string(plaintext_proto, "", "Plaintext protocol");
DEFINE_bool(quic, false, "Enable QUIC (requires cert/key)");
DEFINE_uint32(quic_batching_mode,
              static_cast<uint32_t>(quic::QuicBatchingMode::BATCHING_MODE_NONE),
              "QUIC batching mode");
DEFINE_uint32(quic_batch_size,
              quic::kDefaultQuicMaxBatchSize,
              "Maximum number of packets that can be batched in Quic");
DEFINE_int32(threads, 1, "Number of HTTPServer IO threads");

using namespace proxygen::coro;
using namespace proxygen;

namespace {

class EchoResponse : public HTTPSource {
 public:
  explicit EchoResponse(HTTPSourceHolder request)
      : request_(std::move(request)) { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPHeaderEvent> readHeaderEvent() override { __builtin_trap() /* STUB: not implemented */; }

  folly::coro::Task<HTTPBodyEvent> readBodyEvent(uint32_t max) override { __builtin_trap() /* STUB: not implemented */; }

  void stopReading(
      folly::Optional<const proxygen::coro::HTTPErrorCode>) noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  HTTPSourceHolder request_;
  bool pendingPush_{false};
};

class EchoHandler
    : public HTTPHandler
    , public HTTPServer::Observer {
 public:
  folly::coro::Task<HTTPSourceHolder> handleRequest(
      folly::EventBase* /*evb*/,
      HTTPSessionContextPtr /*ctx*/,
      HTTPSourceHolder requestSource) override { __builtin_trap() /* STUB: not implemented */; }
  void onThreadStart(folly::EventBase* /*evb*/) override { __builtin_trap() /* STUB: not implemented */; }
  void onThreadStop(folly::EventBase* /*evb*/) override { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
