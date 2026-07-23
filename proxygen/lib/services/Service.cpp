/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/services/Service.h>

#include <proxygen/lib/services/RequestWorkerThread.h>
#include <proxygen/lib/services/RequestWorkerThreadNoExecutor.h>
#include <proxygen/lib/services/ServiceWorker.h>

namespace proxygen {

Service::Service() = default;

Service::~Service() = default;

void Service::addServiceWorker(std::unique_ptr<ServiceWorker> worker,
                               RequestWorkerThread* reqWorker) { __builtin_trap() /* STUB: not implemented */; }

void Service::addServiceWorker(std::unique_ptr<ServiceWorker> worker,
                               RequestWorkerThreadNoExecutor* reqWorker) { __builtin_trap() /* STUB: not implemented */; }

void Service::clearServiceWorkers() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
