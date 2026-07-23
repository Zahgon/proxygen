/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HQStreamBase.h>

#include <proxygen/lib/http/session/HQSession.h>

namespace proxygen {

HQStreamBase::HQStreamBase(
    HQSession& session,
    HTTPCodecFilterChain& codecFilterChain,
    folly::Optional<hq::UnidirectionalStreamType> streamType)
    : codecFilterChain(codecFilterChain),
      createdTime(std::chrono::steady_clock::now()),
      type_(streamType),
      session_(session) { __builtin_trap() /* STUB: not implemented */; }

const HTTPCodec& HQStreamBase::getCodec() const noexcept { __builtin_trap() /* STUB: not implemented */; }

HQSession& HQStreamBase::getSession() const noexcept { __builtin_trap() /* STUB: not implemented */; }

/**
 * The session maintains a codecStack which contains the history of
 * setActiveCodec calls.  The stack has a pointer to where the active codec
 * needs to be restored, and the actual unique_ptr to the codec if a newer one
 * gets pushed on.  The stack will always have at least depth 1.
 *
 * So if setActiveCodec is called 3 times recursively with {c1, c2, c1}, the
 * state will look like this:
 *
 *  codecFilterChain->chainEnd: codec1
 *
 *  [ &codecStack[1].second, nullptr      txn1    ]
 *  [ &txn2->realCodec_,     codec2,      txn2    ]
 *  [ &txn1->realCodec_,     nullptr,     txn1    ]
 *  [ nullptr,               dummy codec, nullptr ]
 *
 * That said, I can't imagine how depth could be greater than 3:
 *  dummy codec, ingress codec, egress codec.
 */
folly::Function<void()> HQStreamBase::setActiveCodec(const std::string& where) { __builtin_trap() /* STUB: not implemented */; }

size_t HQStreamBase::generateStreamPreface() { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
