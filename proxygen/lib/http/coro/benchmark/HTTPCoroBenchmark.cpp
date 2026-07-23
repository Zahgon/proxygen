/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include "proxygen/lib/http/coro/client/HTTPClient.h"
#include "proxygen/lib/http/coro/client/HTTPCoroSessionPool.h"
#include "proxygen/lib/http/coro/server/ScopedHTTPServer.h"
#include <folly/logging/xlog.h>

#include "folly/init/Init.h"
#include <folly/Benchmark.h>
#include <folly/Range.h>
#include <folly/coro/Collect.h>
#include <folly/coro/Generator.h>
#include <proxygen/httpserver/ScopedHTTPServer.h>
#include <proxygen/httpserver/samples/hq/HQServer.h>
#include <proxygen/lib/http/codec/test/TestUtils.h>

using namespace proxygen;
using namespace proxygen::coro;
using namespace quic::samples;

DEFINE_string(cert,
              "",
              "server certificate to use, defaults to client test cert");
DEFINE_string(key, "", "server key to use, defaults to client test key");

namespace {
const std::string kTestDir =
    getContainingDirectory(XLOG_FILENAME).str() + "../client/test/";

std::string getServerCertPath() { __builtin_trap() /* STUB: not implemented */; }

std::string getServerKeyPath() { __builtin_trap() /* STUB: not implemented */; }

// This is an insecure certificate verifier and is not meant to be
// used in production. Using it in production would mean that this will
// leave everyone insecure.
class InsecureVerifierDangerousDoNotUseInProduction
    : public fizz::CertificateVerifier {
 public:
  ~InsecureVerifierDangerousDoNotUseInProduction() override = default;

  fizz::Status verify(std::shared_ptr<const fizz::Cert>& ret,
                      fizz::Error& /* err */,
                      const std::vector<std::shared_ptr<const fizz::PeerCert>>&
                          certs) const override { __builtin_trap() /* STUB: not implemented */; }

  fizz::Status getCertificateRequestExtensions(
      std::vector<fizz::Extension>& /* ret */,
      fizz::Error& /* err */) const override { __builtin_trap() /* STUB: not implemented */; }
};

enum class TransportType { TCP, TLS, TLS_FIZZ, QUIC };

HTTPClient::SecureTransportImpl transportImpl(TransportType transportType) { __builtin_trap() /* STUB: not implemented */; }

// Handler that returns a fixed-size 200 response
class SizeHandler
    : public HTTPHandler
    , HTTPTransactionHandler {
  std::unique_ptr<folly::IOBuf> respBody_;
  HTTPTransaction* txn_{nullptr};

 public:
  explicit SizeHandler(size_t size) : respBody_(makeBuf(size)) { __builtin_trap() /* STUB: not implemented */; }

  explicit SizeHandler(std::unique_ptr<folly::IOBuf> respBody)
      : respBody_(std::move(respBody)) { __builtin_trap() /* STUB: not implemented */; }

  SizeHandler(const SizeHandler& other) : respBody_(other.respBody_->clone()) { __builtin_trap() /* STUB: not implemented */; }

  SizeHandler& operator=(const SizeHandler& other) { __builtin_trap() /* STUB: not implemented */; }

  // Coro handler
  folly::coro::Task<HTTPSourceHolder> handleRequest(
      folly::EventBase* /*evb*/,
      HTTPSessionContextPtr /*ctx*/,
      HTTPSourceHolder requestSource) override { __builtin_trap() /* STUB: not implemented */; }

  // ScopedHTTPServer handler
  void operator()(const HTTPMessage&,
                  std::unique_ptr<folly::IOBuf>,
                  ResponseBuilder& resp) { __builtin_trap() /* STUB: not implemented */; }

  static HTTPTransactionHandler* makeHandler(
      HTTPMessage*, std::unique_ptr<folly::IOBuf> resp) { __builtin_trap() /* STUB: not implemented */; }

  // HTTPTransactionHandler
  void setTransaction(HTTPTransaction* txn) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void detachTransaction() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onHeadersComplete(std::unique_ptr<HTTPMessage>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onBody(std::unique_ptr<folly::IOBuf>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onTrailers(std::unique_ptr<HTTPHeaders>) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEOM() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onUpgrade(UpgradeProtocol) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onError(const HTTPException& error) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEgressPaused() noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void onEgressResumed() noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

/* Slightly different thatn folly::ScopedEventBaseThread - this class calls
 * loop() instead of loopForever().
 */
class ScopedEventBaseThread {
 public:
  explicit ScopedEventBaseThread()
      : thread_([this] {
          started_.post();
          scheduled_.wait();
          evb_.loop();
        }) { __builtin_trap() /* STUB: not implemented */; }

  void runInThread(std::function<void(folly::EventBase*)> func) { __builtin_trap() /* STUB: not implemented */; }

  ~ScopedEventBaseThread() { __builtin_trap() /* STUB: not implemented */; }

  folly::Baton<> started_;
  folly::Baton<> scheduled_;
  folly::EventBase evb_;
  std::thread thread_;
};

class BenchmarkFixture {
 public:
  explicit BenchmarkFixture(TransportType type,
                            size_t respSize = 0,
                            size_t concurrentReqsPerSess = 1,
                            size_t numClientThreads = 1,
                            bool coro = true)
      : transportType_(type),
        respSize_(respSize),
        concurrentReqsPerSess_(concurrentReqsPerSess),
        numClientThreads_(numClientThreads),
        coro_(coro) {
    BENCHMARK_SUSPEND {
      init();
    }
  }

  ~BenchmarkFixture() { __builtin_trap() /* STUB: not implemented */; }

  void init() { __builtin_trap() /* STUB: not implemented */; }

  void initCoro() { __builtin_trap() /* STUB: not implemented */; }

  void initLegacy() { __builtin_trap() /* STUB: not implemented */; }

  void tearDown() { __builtin_trap() /* STUB: not implemented */; }

  void run(size_t iters) { __builtin_trap() /* STUB: not implemented */; }

 private:
  TransportType transportType_;
  size_t respSize_{0};
  size_t concurrentReqsPerSess_{100};
  size_t connsPerThread_{15};
  size_t numClientThreads_{1};
  bool coro_{true};
  std::unique_ptr<proxygen::coro::ScopedHTTPServer> coroServer_;
  std::unique_ptr<proxygen::ScopedHTTPServer> legacyServer_;
  std::unique_ptr<ScopedHQServer> legacyQuicServer_;
  folly::SocketAddress serverAddress_;
  HTTPMessage req_;
  std::unique_ptr<folly::IOBuf> resp_;

  // Make one HTTP request from a pool
  folly::coro::Task<void> get(HTTPCoroSessionPool& pool) { __builtin_trap() /* STUB: not implemented */; }

  std::unique_ptr<HTTPCoroSessionPool> makePool(folly::EventBase* evb) { __builtin_trap() /* STUB: not implemented */; }

  // Single thread main
  //
  // Create a pool, then make iters requests,
  // connsPerThread_ * concurrentReqsPerSess_ at a time
  folly::coro::Task<void> runImpl(folly::EventBase* evb,
                                  size_t iters) noexcept { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace

// Benchmarks

// Size 0, Concurrency 1
BENCHMARK(legacy_plaintext_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 0, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(plaintext_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 0, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_fizz_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 0, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 0, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 0, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 0, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 0, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_1_size_0, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 0, 1, 2);
  fixture.run(iters);
}

// Size 0, concurrency 20
BENCHMARK(legacy_fizz_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 0, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 0, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 0, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 0, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 0, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_20_size_0, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 0, 20, 2);
  fixture.run(iters);
}

// Size 4096, concurrency 1
BENCHMARK(legacy_plaintext_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 4096, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(plaintext_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 4096, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_fizz_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 4096, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 4096, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 4096, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 4096, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 4096, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_1_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 4096, 1, 2);
  fixture.run(iters);
}

// Size 4096, concurrency 20
BENCHMARK(legacy_fizz_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(
      TransportType::TLS_FIZZ, 4096, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 4096, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 4096, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 4096, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 4096, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_20_size_4096, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 4096, 20, 2);
  fixture.run(iters);
}

// Size 65535, concurrency 1
BENCHMARK(legacy_plaintext_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 65535, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(plaintext_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 65535, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_fizz_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(
      TransportType::TLS_FIZZ, 65535, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 65535, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 65535, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 65535, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 65535, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_1_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 65535, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_plaintext_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 1 << 20, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(plaintext_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(TransportType::TCP, 1 << 20, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_fizz_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(
      TransportType::TLS_FIZZ, 1 << 20, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 1 << 20, 1, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 1 << 20, 1, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_1_size_1M, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 1 << 20, 1, 2);
  fixture.run(iters);
}

// Size 65535, concurrency 20
BENCHMARK(legacy_fizz_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(
      TransportType::TLS_FIZZ, 65535, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(fizz_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS_FIZZ, 65535, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_openssl_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 65535, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(openssl_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::TLS, 65535, 20, 2);
  fixture.run(iters);
}

BENCHMARK(legacy_quic_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 65535, 20, 2, /*coro=*/false);
  fixture.run(iters);
}

BENCHMARK(quic_threads_2_concurrency_20_size_65535, iters) {
  BenchmarkFixture fixture(TransportType::QUIC, 65535, 20, 2);
  fixture.run(iters);
}

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
