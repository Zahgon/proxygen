/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKDecoderBase.h>
#include <proxygen/lib/http/codec/compress/HeaderTable.h>

namespace proxygen {

uint32_t HPACKDecoderBase::emit(const HPACKHeader& header,
                                HPACK::StreamingCallback* streamingCb,
                                headers_t* emitted) { __builtin_trap() /* STUB: not implemented */; }

void HPACKDecoderBase::completeDecode(HeaderCodec::Type type,
                                      HPACK::StreamingCallback* streamingCb,
                                      uint32_t compressedSize,
                                      uint32_t compressedBlockSize,
                                      uint32_t emittedSize,
                                      bool acknowledge) { __builtin_trap() /* STUB: not implemented */; }

void HPACKDecoderBase::setHeaderTableMaxSize(HeaderTable& table,
                                             uint32_t maxSize) { __builtin_trap() /* STUB: not implemented */; }

void HPACKDecoderBase::handleTableSizeUpdate(HPACKDecodeBuffer& dbuf,
                                             HeaderTable& table,
                                             bool isQpack) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
