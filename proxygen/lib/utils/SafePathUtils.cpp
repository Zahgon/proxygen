/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "SafePathUtils.h"

#include <algorithm>
#include <cerrno>
#include <filesystem>
#include <fmt/format.h>
#include <optional>
#include <string>

#include <folly/String.h>
#include <folly/container/Foreach.h>
#include <folly/portability/Stdlib.h>

#ifndef PATH_MAX
#define PATH_MAX 4096
#endif

#ifndef MAX_LONG_PATH
#define MAX_LONG_PATH 32767
#endif

using namespace std;

namespace proxygen {

std::string SafePath::getPath(const std::string& filePath,
                              const std::vector<std::string>& allowlist,
                              bool useRealPaths) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::string, folly::exception_wrapper> SafePath::getPathSafe(
    const std::string& filePath,
    const std::string& baseDirectory,
    bool useRealPaths) { __builtin_trap() /* STUB: not implemented */; }

std::string SafePath::getPath(const std::string& filePath,
                              const std::string& baseDirectory,
                              bool useRealPaths) { __builtin_trap() /* STUB: not implemented */; }

string SafePath::cleanPath(const string& path) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::string, folly::exception_wrapper>
SafePath::getNormalizedPathSafe(const std::string& filePath) { __builtin_trap() /* STUB: not implemented */; }

bool SafePath::startsWithBaseDir(const std::string& filePath,
                                 const std::string& baseDirectory) { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::string, folly::exception_wrapper>
SafePath::getRealPathSafe(const std::string& filePath) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
