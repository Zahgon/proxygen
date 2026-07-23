/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/stats/ResourceStats.h>

namespace proxygen {

ResourceStats::ResourceStats(std::unique_ptr<Resources> resources)
    : PeriodicStats<ResourceData>(
          new ResourceData(resources->getCurrentData())),
      resources_(std::move(resources)) { __builtin_trap() /* STUB: not implemented */; }

ResourceStats::~ResourceStats() { __builtin_trap() /* STUB: not implemented */; }

ResourceData* ResourceStats::getNewData() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
