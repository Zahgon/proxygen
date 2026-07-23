/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/services/RequestWorkerThread.h>

#include <csignal>
#include <folly/io/async/EventBaseManager.h>
#include <proxygen/lib/services/ServiceWorker.h>

namespace proxygen {

static const uint32_t requestIdBits = 56;
static const uint64_t requestIdMask = ((1ULL << requestIdBits) - 1);

thread_local RequestWorkerThread* RequestWorkerThread::currentRequestWorker_ =
    nullptr;

RequestWorkerThread::RequestWorkerThread(FinishCallback& callback,
                                         uint8_t threadId,
                                         folly::EventBase* evb)
    : nextRequestId_(static_cast<uint64_t>(threadId) << requestIdBits),
      callback_(callback),
      evb_(evb) { __builtin_trap() /* STUB: not implemented */; }

RequestWorkerThread::~RequestWorkerThread() { __builtin_trap() /* STUB: not implemented */; }

uint8_t RequestWorkerThread::getWorkerId() const { __builtin_trap() /* STUB: not implemented */; }

uint64_t RequestWorkerThread::nextRequestId() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThread::flushStats() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThread::setup() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThread::forceStop() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThread::cleanup() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
