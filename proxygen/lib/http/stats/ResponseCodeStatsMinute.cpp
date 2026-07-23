/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/stats/ResponseCodeStatsMinute.h>

using facebook::fb303::COUNT;

namespace proxygen {

ResponseCodeStatsMinute::ResponseCodeStatsMinute(const std::string& name)
    : statusOther(name + "other", COUNT),
      status1xx(name + "1xx", COUNT),
      status2xx(name + "2xx", COUNT),
      status3xx(name + "3xx", COUNT),
      status4xx(name + "4xx", COUNT),
      status5xx(name + "5xx", COUNT) { __builtin_trap() /* STUB: not implemented */; }

void ResponseCodeStatsMinute::addStatus(int status) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
