/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/transport/qmux/QmuxCodec.h>

#include <quic/folly_utils/Utils.h>

#define QMUX_REPORT_AND_RETURN(errCode)        \
  do {                                         \
    connError_ = (errCode);                    \
    callback_->onConnectionError(*connError_); \
    return;                                    \
  } while (0)

namespace proxygen::qmux {

QmuxCodec::QmuxCodec(Callback* cb, OffsetValidator offsetValidator)
    : callback_(cb), offsetValidator_(std::move(offsetValidator)) { __builtin_trap() /* STUB: not implemented */; }

void QmuxCodec::setMaxRecordSize(uint64_t maxRecordSize) { __builtin_trap() /* STUB: not implemented */; }

namespace {
bool isAllowedFrameType(uint64_t type) { __builtin_trap() /* STUB: not implemented */; }

bool hasLengthField(uint64_t type) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

void QmuxCodec::onIngress(std::unique_ptr<folly::IOBuf> data) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::qmux
