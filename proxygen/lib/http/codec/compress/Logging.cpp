/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/compress/Logging.h>

#include <sstream>

using std::ostream;
using std::string;
using std::stringstream;
using std::vector;

namespace proxygen {

ostream& operator<<(ostream& os, const std::list<uint32_t>* refset) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, const std::vector<HPACKHeader>& v) { __builtin_trap() /* STUB: not implemented */; }

string printDelta(const vector<HPACKHeader>& v1,
                  const vector<HPACKHeader>& v2) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
