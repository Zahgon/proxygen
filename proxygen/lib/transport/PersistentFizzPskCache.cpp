/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/PersistentFizzPskCache.h>

namespace folly {

template <>
dynamic toDynamic(const proxygen::PersistentCachedPsk& cached) { __builtin_trap() /* STUB: not implemented */; }

template <>
proxygen::PersistentCachedPsk convertTo(const dynamic& d) { __builtin_trap() /* STUB: not implemented */; }
} // namespace folly
