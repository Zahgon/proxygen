/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/HPACKDecodeBuffer.h>

#include <limits>
#include <memory>
#include <proxygen/lib/http/codec/compress/Huffman.h>

using folly::IOBuf;
using proxygen::HPACK::DecodeError;
using std::unique_ptr;

namespace proxygen {

void HPACKDecodeBuffer::EOB_LOG(std::string msg, DecodeError code) const {
  if (endOfBufferIsError_ || code != DecodeError::BUFFER_UNDERFLOW) {
    LOG(ERROR) << msg;
  } else {
    VLOG(4) << msg;
  }
}

bool HPACKDecodeBuffer::empty() { __builtin_trap() /* STUB: not implemented */; }

uint8_t HPACKDecodeBuffer::next() { __builtin_trap() /* STUB: not implemented */; }

uint8_t HPACKDecodeBuffer::peek() { __builtin_trap() /* STUB: not implemented */; }

DecodeError HPACKDecodeBuffer::decodeLiteral(folly::fbstring& literal) { __builtin_trap() /* STUB: not implemented */; }

DecodeError HPACKDecodeBuffer::decodeLiteral(uint8_t nbit,
                                             folly::fbstring& literal) { __builtin_trap() /* STUB: not implemented */; }

DecodeError HPACKDecodeBuffer::decodeInteger(uint64_t& integer) { __builtin_trap() /* STUB: not implemented */; }

DecodeError HPACKDecodeBuffer::decodeInteger(uint8_t nbit, uint64_t& integer) { __builtin_trap() /* STUB: not implemented */; }
namespace HPACK {
std::ostream& operator<<(std::ostream& os, DecodeError err) { __builtin_trap() /* STUB: not implemented */; }
} // namespace HPACK
} // namespace proxygen
