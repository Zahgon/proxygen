/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPFixedSource.h"
#include "proxygen/lib/http/coro/client/HTTPClient.h"
#include "proxygen/lib/http/coro/transport/HTTPConnectAsyncTransport.h"
#include <fizz/protocol/DefaultCertificateVerifier.h>
#include <folly/logging/xlog.h>
#include <proxygen/lib/utils/URL.h>

#include <folly/String.h>
#include <folly/init/Init.h>
#include <folly/io/async/EventBase.h>
#include <folly/portability/GFlags.h>

#include <cctype>
#include <fstream>
#include <iostream>
#include <sstream>

using namespace proxygen;
using namespace proxygen::coro;

DEFINE_bool(quic, false, "Connect using QUIC/H3");
DEFINE_string(ca_file,
              "/etc/pki/tls/cert.pem",
              "CA file for validating server certificates");
DEFINE_int32(timeout_ms, 3000, "default connect/read timeout");
DEFINE_string(proxy, "", "proxy address");
DEFINE_string(method, "GET", "HTTP method");
DEFINE_string(post_body,
              "",
              "path of file to send in the body of the POST request");
DEFINE_bool(tls_proxy, true, "Use TLS to connect to proxy");
DEFINE_string(client_cert_path, "", "client cert path");
DEFINE_string(client_key_path, "", "client key path");
DEFINE_bool(fizz, true, "proxy endpoint TLS use fizz");
DEFINE_bool(no_server_cert_verifier,
            false,
            "Do not verify server identity presented (makes the client work "
            "against self-signed certs)");

folly::coro::Task<void> getViaProxy(folly::EventBase* evb,
                                    const std::string& urlStr,
                                    HTTPSourceReader reader);

folly::coro::Task<void> getWithCoro(folly::EventBase* evb,
                                    const std::string& urlStr,
                                    HTTPSourceReader reader);

folly::coro::Task<void> postWithCoro(folly::EventBase* evb,
                                     const std::string& urlStr,
                                     HTTPSourceReader reader);

namespace {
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

const HTTPClient::RequestHeaderMap& getDefaultHeaders() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> getWithCoro(folly::EventBase* evb,
                                    const std::string& urlStr,
                                    HTTPSourceReader reader) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> postWithCoro(folly::EventBase* evb,
                                     const std::string& urlStr,
                                     HTTPSourceReader reader) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> getViaProxy(folly::EventBase* evb,
                                    const std::string& urlStr,
                                    HTTPSourceReader reader) { __builtin_trap() /* STUB: not implemented */; }
