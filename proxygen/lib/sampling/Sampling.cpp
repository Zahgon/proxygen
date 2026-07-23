/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/sampling/Sampling.h>

#include <limits>

#include <glog/logging.h>

#include <folly/Random.h>
#include <folly/hash/Hash.h>

namespace proxygen {

Sampling::Sampling(double rate) { __builtin_trap() /* STUB: not implemented */; }

Sampling::~Sampling() = default;

void Sampling::updateRate(double rate) { __builtin_trap() /* STUB: not implemented */; }

uint32_t Sampling::rateToWeight(double rate) { __builtin_trap() /* STUB: not implemented */; }

uint32_t Sampling::rateToKey(double rate) { __builtin_trap() /* STUB: not implemented */; }

uint32_t Sampling::getIntRate() const { __builtin_trap() /* STUB: not implemented */; }

bool Sampling::isLucky(uint32_t samplingKey) { __builtin_trap() /* STUB: not implemented */; }

bool Sampling::isLucky(const std::string& key) const { __builtin_trap() /* STUB: not implemented */; }

bool Sampling::isLucky(const folly::StringPiece key) const { __builtin_trap() /* STUB: not implemented */; }

bool Sampling::isLucky() const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
