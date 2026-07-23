/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/CryptUtil.h>

#include <folly/portability/OpenSSL.h>
#include <iomanip>
#include <openssl/buffer.h>
#include <openssl/md5.h>
#include <sstream>

namespace proxygen {

// Base64 encode using openssl
std::string base64Encode(folly::ByteRange text) { __builtin_trap() /* STUB: not implemented */; }

// MD5 encode using openssl
std::string md5Encode(folly::ByteRange text) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
