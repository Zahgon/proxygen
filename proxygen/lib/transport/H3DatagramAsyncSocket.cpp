/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/H3DatagramAsyncSocket.h>

#include <fizz/backend/openssl/certificate/CertUtils.h>
#include <fizz/util/Status.h>
#include <folly/FileUtil.h>
#include <proxygen/httpserver/samples/hq/HQParams.h>
#include <proxygen/lib/transport/ConnectUDPUtils.h>
#include <quic/common/udpsocket/FollyQuicAsyncUDPSocket.h>
#include <quic/fizz/client/handshake/FizzClientQuicHandshakeContext.h>
#include <utility>
#include <wangle/acceptor/TransportInfo.h>

namespace proxygen {

using folly::AsyncSocketException;

H3DatagramAsyncSocket::H3DatagramAsyncSocket(folly::EventBase* evb,
                                             Options options)
    : folly::AsyncUDPSocket(evb),
      evb_(evb),
      options_(std::move(options)),
      transportConnected_(false),
      pendingEOM_(false),
      inResumeRead_(false) { __builtin_trap() /* STUB: not implemented */; }

H3DatagramAsyncSocket::~H3DatagramAsyncSocket() { __builtin_trap() /* STUB: not implemented */; }

const folly::AsyncTransportCertificate* FOLLY_NULLABLE
H3DatagramAsyncSocket::getPeerCertificate() const { __builtin_trap() /* STUB: not implemented */; }

const folly::SocketAddress& H3DatagramAsyncSocket::address() const { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::closeNow() { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::closeWithError(const AsyncSocketException& ex) { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::connectSuccess() { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onReplaySafe() { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::connectError(quic::QuicError error) { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::setTransaction(
    proxygen::HTTPTransaction* /*txn*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::detachTransaction() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onHeadersComplete(
    std::unique_ptr<proxygen::HTTPMessage> msg) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onDatagram(
    std::unique_ptr<folly::IOBuf> datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::deliverDatagram(
    std::unique_ptr<folly::IOBuf> datagram) noexcept { __builtin_trap() /* STUB: not implemented */; }

ssize_t H3DatagramAsyncSocket::recvmsg(struct msghdr* msg, int /*flags*/) { __builtin_trap() /* STUB: not implemented */; }

int H3DatagramAsyncSocket::recvmmsg(struct mmsghdr* msgvec,
                                    unsigned int vlen,
                                    unsigned int flags,
                                    struct timespec* /*timeout*/) { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onBody(
    std::unique_ptr<folly::IOBuf> body) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onTrailers(
    std::unique_ptr<proxygen::HTTPHeaders> /*trailers*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onEOM() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onUpgrade(
    proxygen::UpgradeProtocol /*protocol*/) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onError(
    const proxygen::HTTPException& error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onEgressPaused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::onEgressResumed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::startClient() { __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<fizz::client::FizzClientContext>
H3DatagramAsyncSocket::createFizzClientContext() { __builtin_trap() /* STUB: not implemented */; }

ssize_t H3DatagramAsyncSocket::write(const folly::SocketAddress& address,
                                     const std::unique_ptr<folly::IOBuf>& buf) { __builtin_trap() /* STUB: not implemented */; }

void H3DatagramAsyncSocket::resumeRead(ReadCallback* cob) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
