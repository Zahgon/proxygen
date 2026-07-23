/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/client/ProxygenCertVerifier.h"

#include <fmt/core.h>
#include <folly/String.h>
#include <folly/lang/Assume.h>
#include <folly/portability/OpenSSL.h>
#include <folly/ssl/OpenSSLCertUtils.h>

namespace proxygen::coro {
namespace {
static std::string getErrorMsg(X509* leaf, const std::string& expected) { __builtin_trap() /* STUB: not implemented */; }

// A fizz::CertificateVerifier wrapper that adds identity (hostname/IP)
// verification on top of an inner verifier. Exposed only through
// makeVerifier().
class ProxygenCertVerifier : public fizz::CertificateVerifier {
 public:
  ProxygenCertVerifier(
      std::shared_ptr<const fizz::CertificateVerifier> verifier,
      ExpectedIdentity expectedIdentity,
      ValidationPolicy policy,
      CertVerifyLogFn logFn)
      : verifier_(std::move(verifier)),
        expectedIdentity_(std::move(expectedIdentity)),
        policy_(policy),
        logFn_(std::move(logFn)) { __builtin_trap() /* STUB: not implemented */; }

  // On top of the inner verifier, this also verifies that the leaf cert
  // matches the expected identity.
  fizz::Status verify(std::shared_ptr<const fizz::Cert>& ret,
                      fizz::Error& err,
                      const std::vector<std::shared_ptr<const fizz::PeerCert>>&
                          certs) const override { __builtin_trap() /* STUB: not implemented */; }

  // Delegates to the inner verifier.
  fizz::Status getCertificateRequestExtensions(
      std::vector<fizz::Extension>& ret, fizz::Error& err) const override { __builtin_trap() /* STUB: not implemented */; }

 private:
  void logResult(CertVerifyResult result, const std::string& error) const { __builtin_trap() /* STUB: not implemented */; }

  fizz::Status hostnameCheck(fizz::Error& err, X509* leaf) const { __builtin_trap() /* STUB: not implemented */; }

  fizz::Status ipCheck(fizz::Error& err, X509* leaf) const { __builtin_trap() /* STUB: not implemented */; }

  std::shared_ptr<const fizz::CertificateVerifier> verifier_;
  ExpectedIdentity expectedIdentity_;
  ValidationPolicy policy_;
  CertVerifyLogFn logFn_;
};

} // namespace

std::string toString(CertVerifyResult result) { __builtin_trap() /* STUB: not implemented */; }

ExpectedIdentity ExpectedIdentity::expectIP(folly::IPAddress ip) { __builtin_trap() /* STUB: not implemented */; }

ExpectedIdentity ExpectedIdentity::expectDNS(std::string hostname) { __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string> ExpectedIdentity::getHostname() const { __builtin_trap() /* STUB: not implemented */; }

std::optional<folly::IPAddress> ExpectedIdentity::getIp() const { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::CertificateVerifier> makeVerifier(
    std::shared_ptr<const fizz::CertificateVerifier> verifier,
    ExpectedIdentity expectedIdentity,
    ValidationPolicy policy,
    CertVerifyLogFn logFn) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
