/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/ssl/ThreadLocalSSLStats.h>

using facebook::fb303::AVG;
using facebook::fb303::PERCENT;
using facebook::fb303::RATE;
using facebook::fb303::SUM;

namespace proxygen {

TLSSLStats::TLSSLStats(const std::string& prefix)
    : sslAcceptLatency_(
          prefix + "_ssl_accept_lat", 100, 0, 10000, AVG, 50, 95, 99),
      sslAcceptLatencyTS_(prefix + "_ssl_accept_lat", AVG),
      tlsTicketNew_(prefix + "_tls_ticket_new", SUM),
      tlsTicketHit_(prefix + "_tls_ticket_hit", SUM),
      tlsTicketMiss_(prefix + "_tls_ticket_miss", SUM),
      sslSessionNew_(prefix + "_ssl_sess_new", SUM),
      sslSessionHit_(prefix + "_ssl_sess_hit", SUM),
      sslSessionForeignHit_(prefix + "_ssl_sess_foreign_hit", SUM),
      sslSessionTotalMiss_(prefix + "_ssl_sess_total_miss", SUM),
      sslSessionRemove_(prefix + "_ssl_sess_remove", SUM),
      sslSessionFree_(prefix + "_ssl_sess_free", SUM),
      sslSessionSetError_(prefix + "_ssl_sess_error_set", SUM),
      sslSessionGetError_(prefix + "_ssl_sess_error_get", SUM),
      sslClientRenegotiations_(prefix + "_ssl_client_renegotiations", SUM),
      clientCertMismatch_(prefix + "_client_cert_mismatch", SUM),
      tlsTicketInvalidRotation_(prefix + "_tls_ticket_invalid_rotation", SUM),
      sslUpstreamHandshakes_(prefix + "_ssl_upstream_handshakes", SUM),
      sslUpstreamResumes_(prefix + "_ssl_upstream_resumes", SUM),
      sslUpstreamErrors_(prefix + "_ssl_upstream_errors", SUM),
      sslUpstreamVerifyErrors_(prefix + "_ssl_upstream_verify_errors", SUM),
      replayCacheNumRequests_(
          prefix + "_replay_cache.proxygen.external.num_requests", SUM, RATE),
      replayCacheNumHits_(prefix + "_replay_cache.proxygen.external.num_hits",
                          SUM,
                          PERCENT,
                          RATE),
      replayCacheNumErrors_(
          prefix + "_replay_cache.proxygen.external.num_errors",
          SUM,
          PERCENT,
          RATE),
      replayCacheDuration_(prefix + "_replay_cache.proxygen.external.duration",
                           100,
                           0,
                           5000,
                           AVG,
                           50,
                           95,
                           99),
      newSSLHandshakeShed_(prefix + "_ssl_handshake_shed_new", SUM, RATE),
      sslHandshakeErrors_(prefix + "_ssl_handshake_errors", SUM, PERCENT),
      sslHandshakeSuccesses_(prefix + "_ssl_handshake_successes", SUM),
      sslResumptions_(prefix + "_ssl_resumptions", SUM),
      fizzHandshakeErrors_(prefix + "_fizz_handshake_errors", SUM, PERCENT),
      fizzHandshakeProtocolErrors_(prefix + "_fizz_handshake_protocol_errors",
                                   SUM),
      fizzHandshakeServerRejectsClientCertErrors_(
          prefix + "_fizz_handshake_server_rejects_client_cert", SUM),
      fizzHandshakeClientRejectsServerCertErrors_(
          prefix + "_fizz_handshake_client_rejects_server_cert", SUM),
      fizzHandshakeSuccesses_(prefix + "_fizz_handshake_successes", SUM),
      tfoSuccess_(prefix + "_tfo_success", SUM),
      sslServerCertExpiring_(prefix + "_ssl_server_cert_expiring", SUM),
      sslServerCertExpiringCritical_(
          prefix + "_ssl_server_cert_expiring_critical", SUM),
      tlsUnknown_(prefix + "_tls_unknown", SUM),
      tlsVersion_1_0_(prefix + "_tls_v1_0", SUM),
      tlsVersion_1_1_(prefix + "_tls_v1_1", SUM),
      tlsVersion_1_2_(prefix + "_tls_v1_2", SUM),
      tlsVersion_1_3_(prefix + "_tls_v1_3", SUM),
      tlsInsecureConnection(prefix + "_tls_insecure_connection", SUM),
      fizzPskTypeNotSupported_(prefix + "_fizz_psktype_not_supported", SUM),
      fizzPskTypeNotAttempted_(prefix + "_fizz_psktype_not_attempted", SUM),
      fizzPskTypeRejected_(prefix + "_fizz_psktype_rejected", SUM),
      fizzPskTypeExternal_(prefix + "_fizz_psktype_external", SUM),
      fizzPskTypeResumption_(prefix + "_fizz_psktype_resumption", SUM) { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLAcceptLatency(int64_t latency) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordTLSTicket(bool ticketNew, bool ticketHit) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLSession(bool sessionNew,
                                  bool sessionHit,
                                  bool foreign) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLSessionRemove() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLSessionFree(uint32_t freed) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLSessionSetError(uint32_t /*err*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLSessionGetError(uint32_t /*err*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordClientRenegotiation() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLClientCertificateMismatch() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordTLSTicketRotation(bool valid) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLUpstreamConnection(bool handshake) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLUpstreamConnectionError(bool verifyError) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordReplayCacheRequestComplete(uint64_t duration,
                                                  bool cacheHit) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordReplayCacheRequestError() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordNewSSLHandshakeShed() { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLHandshake(bool success) { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordFizzHandshake(FizzHandshakeErrorType errorType) { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordSSLConnectionReuse() { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordTFOSuccess() { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordPskType(folly::Optional<fizz::PskType> pskType) { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordServerCertExpiring() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordServerCertExpiringCritical() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordTLSVersion(fizz::ProtocolVersion tlsVersion) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLSSLStats::recordInsecureConnection() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
