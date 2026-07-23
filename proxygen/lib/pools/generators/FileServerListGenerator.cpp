/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/FileUtil.h>
#include <folly/SocketAddress.h>
#include <folly/json/dynamic.h>
#include <folly/json/json.h>
#include <proxygen/lib/pools/generators/FileServerListGenerator.h>
#include <sstream>

using folly::dynamic;
using folly::parseJson;
using folly::SocketAddress;
using std::string;
using std::chrono::milliseconds;

namespace proxygen {

void FileServerListGenerator::FileGenerator::readFile(std::string& filePath,
                                                      std::string& content) { __builtin_trap() /* STUB: not implemented */; }
void FileServerListGenerator::FileGenerator::cancelServerListRequest() { __builtin_trap() /* STUB: not implemented */; }

void FileServerListGenerator::FileGenerator::run(milliseconds /*timeout*/) { __builtin_trap() /* STUB: not implemented */; }

FileServerListGenerator::FileServerListGenerator(const string& fileName,
                                                 const FileType fileType,
                                                 const string& poolName,
                                                 const uint16_t port)
    : params_(fileName, fileType, poolName, port) { __builtin_trap() /* STUB: not implemented */; }

void FileServerListGenerator::listServers(Callback* callback,
                                          milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
