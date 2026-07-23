/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/services/WorkerThread.h>

#include <folly/io/async/EventBase.h>

#include <folly/String.h>
#include <folly/io/async/EventBaseManager.h>
#include <folly/io/async/IoUringBackend.h>
#include <glog/logging.h>
#include <signal.h>

#if !FOLLY_MOBILE && __has_include(<liburing.h>)

DEFINE_int32(pwt_io_uring_capacity, -1, "io_uring backend capacity");
DEFINE_int32(pwt_io_uring_max_submit, 128, "io_uring backend max submit");
DEFINE_int32(pwt_io_uring_max_get, -1, "io_uring backend max get");
DEFINE_bool(pwt_io_uring_use_registered_fds,
            false,
            "io_uring backend use registered fds");

namespace {
std::unique_ptr<folly::EventBaseBackendBase> getEventBaseBackend() {
  if (FLAGS_pwt_io_uring_capacity > 0) {
    try {
      folly::IoUringOptions options;
      options.setCapacity(FLAGS_pwt_io_uring_capacity)
          .setMaxSubmit(FLAGS_pwt_io_uring_max_submit)
          .setMaxGet(FLAGS_pwt_io_uring_max_get)
          .setUseRegisteredFds(FLAGS_pwt_io_uring_use_registered_fds);

      auto ret = std::make_unique<folly::IoUringBackend>(std::move(options));
      LOG(INFO) << "Allocating io_uring backend(" << FLAGS_pwt_io_uring_capacity
                << "," << FLAGS_pwt_io_uring_max_submit << ","
                << FLAGS_pwt_io_uring_max_get << ","
                << FLAGS_pwt_io_uring_use_registered_fds << "): " << ret.get();

      return ret;
    } catch (const std::exception& ex) {
      LOG(INFO) << "Failure creating io_uring backend: " << ex.what();
    }
  }
  return folly::EventBase::getDefaultBackend();
}
} // namespace

#else

namespace {
std::unique_ptr<folly::EventBaseBackendBase> getEventBaseBackend() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

#endif

namespace proxygen {

thread_local WorkerThread* WorkerThread::currentWorker_ = nullptr;

WorkerThread::WorkerThread(folly::EventBaseManager* eventBaseManager,
                           const std::string& evbName)
    : eventBaseManager_(eventBaseManager),
      eventBase_(std::make_unique<folly::EventBase>(
          folly::EventBase::Options().setBackendFactory(
              [] { return getEventBaseBackend(); }))) { __builtin_trap() /* STUB: not implemented */; }

WorkerThread::~WorkerThread() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::start() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::stopWhenIdle() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::forceStop() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::wait() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::setup() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::cleanup() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::resetEventBase() { __builtin_trap() /* STUB: not implemented */; }

void WorkerThread::runLoop() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
