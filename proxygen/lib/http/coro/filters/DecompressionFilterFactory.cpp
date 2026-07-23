/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/filters/DecompressionFilterFactory.h"
#include "proxygen/lib/http/coro/filters/DecompressionFilter.h"

namespace proxygen::coro {

namespace {
template <typename Filter>
Filter* makeDecompressionFilter() { __builtin_trap() /* STUB: not implemented */; }
} // namespace

std::pair<HTTPSourceFilter*, HTTPSourceFilter*>
ClientDecompressionFilterFactory::makeFilters() { __builtin_trap() /* STUB: not implemented */; }

std::pair<HTTPSourceFilter*, HTTPSourceFilter*>
ServerDecompressionFilterFactory::makeFilters() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
