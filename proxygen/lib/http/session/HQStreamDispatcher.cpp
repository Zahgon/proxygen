/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQStreamDispatcher.h>

using namespace proxygen;

HQStreamDispatcherBase::HQStreamDispatcherBase(
    CallbackBase& callback, proxygen::TransportDirection direction)
    : callback_(callback), direction_(direction) { __builtin_trap() /* STUB: not implemented */; }

void HQStreamDispatcherBase::peekError(quic::StreamId id,
                                       quic::QuicError error) noexcept { __builtin_trap() /* STUB: not implemented */; }

void HQStreamDispatcherBase::onDataAvailable(
    quic::StreamId id, const CallbackBase::PeekData& peekData) noexcept { __builtin_trap() /* STUB: not implemented */; }

HQStreamDispatcherBase::HandleStreamResult HQUniStreamDispatcher::handleStream(
    quic::StreamId id,
    folly::io::Cursor& cursor,
    uint64_t preface,
    size_t consumed) { __builtin_trap() /* STUB: not implemented */; }

HQStreamDispatcherBase::HandleStreamResult HQBidiStreamDispatcher::handleStream(
    quic::StreamId id,
    folly::io::Cursor& cursor,
    uint64_t preface,
    size_t consumed) { __builtin_trap() /* STUB: not implemented */; }
