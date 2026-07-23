/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/services/RequestWorkerThreadNoExecutor.h>

#include <folly/io/async/EventBaseManager.h>
#include <proxygen/lib/services/ServiceWorker.h>

namespace proxygen {

static const uint32_t requestIdBits = 56;
static const uint64_t requestIdMask = ((1ULL << requestIdBits) - 1);

RequestWorkerThreadNoExecutor::RequestWorkerThreadNoExecutor(
    FinishCallback& callback, uint8_t threadId, const std::string& evbName)
    : WorkerThread(folly::EventBaseManager::get(), evbName),
      nextRequestId_(static_cast<uint64_t>(threadId) << requestIdBits),
      callback_(callback) { __builtin_trap() /* STUB: not implemented */; }

RequestWorkerThreadNoExecutor::~RequestWorkerThreadNoExecutor() { __builtin_trap() /* STUB: not implemented */; }

uint8_t RequestWorkerThreadNoExecutor::getWorkerId() const { __builtin_trap() /* STUB: not implemented */; }

uint64_t RequestWorkerThreadNoExecutor::nextRequestId() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThreadNoExecutor::flushStats() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThreadNoExecutor::setup() { __builtin_trap() /* STUB: not implemented */; }

void RequestWorkerThreadNoExecutor::cleanup() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
