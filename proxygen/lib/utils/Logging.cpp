/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/Logging.h>

#include <array>
#include <fmt/core.h>
#include <folly/Singleton.h>
#include <folly/String.h>
#include <folly/debugging/symbolizer/Symbolizer.h>
#include <fstream>
#include <memory>
#include <ostream>
#include <sstream>
#include <sys/stat.h>
#include <vector>

using folly::IOBuf;
using folly::StringPiece;
using std::string;
using std::stringstream;
using std::unique_ptr;
using std::vector;

namespace {
proxygen::HexFollyPrinter hexFollyPrinter;
proxygen::Hex16Printer hex16Printer;
proxygen::ChainInfoPrinter chainInfoPrinter;
proxygen::BinPrinter binPrinter;

vector<proxygen::IOBufPrinter*> printers = {
    &hexFollyPrinter, &hex16Printer, &chainInfoPrinter, &binPrinter};
} // namespace

namespace proxygen {

string hexStr(StringPiece sp) { __builtin_trap() /* STUB: not implemented */; }

string HexFollyPrinter::print(const IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

string Hex16Printer::print(const IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

string ChainInfoPrinter::print(const IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

string BinPrinter::print(const IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }

string IOBufPrinter::printChain(const IOBuf* buf,
                                Format format,
                                bool coalesce) { __builtin_trap() /* STUB: not implemented */; }

void dumpBinToFile(const string& filename, const IOBuf* buf) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
