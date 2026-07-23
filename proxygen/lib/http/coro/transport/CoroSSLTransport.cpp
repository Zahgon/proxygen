/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/transport/CoroSSLTransport.h"
#include <folly/logging/xlog.h>

#include <folly/io/Cursor.h>
#include <folly/io/async/ssl/BasicTransportCertificate.h>
#include <folly/io/async/ssl/SSLErrors.h>

namespace {

using folly::ssl::OpenSSLUtils;
using proxygen::coro::CoroSSLTransport;
using proxygen::coro::TimedBaton;

constexpr size_t kMinSSLWriteSize = 1500;
static const uint32_t kMinReadSize = 1460;
static const uint32_t kMaxReadSize = 4000;
static const uint32_t kMaxBufferSize = 128 * 1024;
constexpr int CORO_SSL_TRANSPORT_RETRY = -1;

CoroSSLTransport* transportFromBio(BIO* bio) { __builtin_trap() /* STUB: not implemented */; }

int coroSSLTransportBioWrite(BIO* bio, const char* buf, int sz) { __builtin_trap() /* STUB: not implemented */; }
int coroSSLTransportBioWriteEx(BIO* bio,
                               const char* buf,
                               size_t sz,
                               size_t* nw) { __builtin_trap() /* STUB: not implemented */; }
int coroSSLTransportBioRead(BIO* bio, char* buf, int sz) { __builtin_trap() /* STUB: not implemented */; }
int coroSSLTransportBioReadEx(BIO* bio, char* buf, size_t sz, size_t* nr) { __builtin_trap() /* STUB: not implemented */; }
long coroSSLTransportBioCtrl(BIO* bio, int i, long l, void* p) { __builtin_trap() /* STUB: not implemented */; }
int coroSSLTransportBioCreate(BIO* bio) { __builtin_trap() /* STUB: not implemented */; }
int coroSSLTransportBioDestroy(BIO* /*bio*/) { __builtin_trap() /* STUB: not implemented */; }
long coroSSLTransportBioCallbackCtrl(BIO* bio, int idx, BIO_info_cb* cb) { __builtin_trap() /* STUB: not implemented */; }

folly::ssl::BioMethodUniquePtr initBioMethod() { __builtin_trap() /* STUB: not implemented */; }
// Note: This is a Leaky Meyer's Singleton. The reason we can't use a non-leaky
// thing is because we will be setting this BIO_METHOD* inside BIOs owned by
// various SSL objects which may get callbacks even during teardown. We may
// eventually try to fix this
BIO_METHOD* getCoroSSLBioMethod() { __builtin_trap() /* STUB: not implemented */; }

std::optional<std::chrono::steady_clock::time_point> deadlineFromTimeout(
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

std::chrono::milliseconds timeoutFromDeadline(
    std::optional<std::chrono::steady_clock::time_point> deadline) { __builtin_trap() /* STUB: not implemented */; }

// This converts "illegal" shutdowns into ZERO_RETURN
inline bool zero_return(int error, int rc, int errno_copy) { __builtin_trap() /* STUB: not implemented */; }

int getCoroSSLTransportExDataIndex() { __builtin_trap() /* STUB: not implemented */; }

CoroSSLTransport* getCoroSSLTransportFromSSL(const SSL* ssl) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSSLTransport::IOResult> waitForIO(
    TimedBaton& baton,
    std::optional<std::chrono::steady_clock::time_point>& currentDeadline,
    std::optional<std::chrono::steady_clock::time_point> deadline) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

using namespace folly::ssl;
using folly::AsyncSocketException;

namespace proxygen::coro {
bool CoroSSLTransport::setupSSLBio() { __builtin_trap() /* STUB: not implemented */; }

CoroSSLTransport::CoroSSLTransport(
    std::unique_ptr<folly::coro::TransportIf> transport,
    std::shared_ptr<const folly::SSLContext> sslContext,
    // const std::shared_ptr<ClientExtensions>& extensions = nullptr,
    TransportOptions transportOptions)
    : transport_(std::move(transport)),
      localAddr_(transport_->getLocalAddress()),
      peerAddr_(transport_->getPeerAddress()),
      transportOptions_(std::move(transportOptions)),
      ctx_(std::move(sslContext)),
      readsBlocked_(transport_->getEventBase(), std::chrono::milliseconds(0)),
      writesBlocked_(transport_->getEventBase(), std::chrono::milliseconds(0)) { __builtin_trap() /* STUB: not implemented */; }

CoroSSLTransport::~CoroSSLTransport() { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> CoroSSLTransport::connect(
    // std::shared_ptr<const CertificateVerifier> verifier,
    folly::Optional<std::string> sni,
    // Optional<std::string> pskIdentity,
    // Optional<std::vector<ech::ECHConfig>> echConfigs,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> CoroSSLTransport::doConnect(
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

bool CoroSSLTransport::applyVerificationOptions(
    const folly::ssl::SSLUniquePtr& ssl) { __builtin_trap() /* STUB: not implemented */; }

bool CoroSSLTransport::getSSLSessionReused() const { __builtin_trap() /* STUB: not implemented */; }

std::string CoroSSLTransport::getApplicationProtocol() const { __builtin_trap() /* STUB: not implemented */; }

const char* CoroSSLTransport::getNegotiatedCipherName() const { __builtin_trap() /* STUB: not implemented */; }

int CoroSSLTransport::getSSLVersion() const { __builtin_trap() /* STUB: not implemented */; }

int CoroSSLTransport::sslVerifyCallback(int preverifyOk,
                                        X509_STORE_CTX* x509Ctx) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<size_t> CoroSSLTransport::read(
    folly::MutableByteRange buf, std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<size_t> CoroSSLTransport::read(
    folly::IOBufQueue& buf,
    size_t minReadSize,
    size_t newAllocationSize,
    std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSSLTransport::IOResult>
CoroSSLTransport::handleReturnMaybeIO(
    int ret, std::optional<std::chrono::steady_clock::time_point> deadline) { __builtin_trap() /* STUB: not implemented */; }

bool CoroSSLTransport::willBlock(int ret,
                                 int* sslErrorOut,
                                 unsigned long* errErrorOut) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<CoroSSLTransport::IOResult> CoroSSLTransport::transportRead(
    std::optional<std::chrono::steady_clock::time_point> deadline) { __builtin_trap() /* STUB: not implemented */; }

int CoroSSLTransport::bioRead(char* buf, size_t sz) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<folly::Unit> CoroSSLTransport::write(
    folly::ByteRange buf,
    std::chrono::milliseconds timeout,
    folly::WriteFlags writeFlags,
    WriteInfo* writeInfo) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<folly::Unit> CoroSSLTransport::writeImpl(
    folly::ByteRange buf,
    std::chrono::milliseconds timeout,
    folly::WriteFlags /*writeFlags*/,
    WriteInfo* writeInfo,
    bool writev) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<folly::Unit> CoroSSLTransport::write(
    folly::IOBufQueue& data,
    std::chrono::milliseconds timeout,
    folly::WriteFlags writeFlags,
    WriteInfo* writeInfo) { __builtin_trap() /* STUB: not implemented */; }

int CoroSSLTransport::bioWrite(const char* buf, size_t sz) { __builtin_trap() /* STUB: not implemented */; }

// Close both directions of the transport, delayed shutdown OK - allow writes
// to drain
void CoroSSLTransport::close() { __builtin_trap() /* STUB: not implemented */; }

// Close immediately.  Fail any unfinished writes, may not write close notify.
void CoroSSLTransport::closeNow() { __builtin_trap() /* STUB: not implemented */; }

void CoroSSLTransport::failWrites() { __builtin_trap() /* STUB: not implemented */; }

void CoroSSLTransport::shutdownWrite() { __builtin_trap() /* STUB: not implemented */; }

void CoroSSLTransport::closeWithReset() { __builtin_trap() /* STUB: not implemented */; }

bool CoroSSLTransport::shutdownRead() { __builtin_trap() /* STUB: not implemented */; }

const folly::AsyncTransportCertificate* CoroSSLTransport::getPeerCertificate()
    const { __builtin_trap() /* STUB: not implemented */; }

/* BIO callbacks */
long CoroSSLTransport::bioCtrl(int /*i*/, long /*l*/, void* /*p*/) { __builtin_trap() /* STUB: not implemented */; }
int CoroSSLTransport::bioCallbackCtrl(int /*idx*/, BIO_info_cb* /*cb*/) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
