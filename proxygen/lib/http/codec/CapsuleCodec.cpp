/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/logging/xlog.h>
#include <proxygen/lib/http/codec/CapsuleCodec.h>
#include <quic/folly_utils/Utils.h>

namespace proxygen {

void CapsuleCodec::onIngress(std::unique_ptr<folly::IOBuf> data, bool eom) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
