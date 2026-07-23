/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/utils/TraceEvent.h>

#include <atomic>
#include <folly/json/json.h>
#include <sstream>
#include <string>

namespace proxygen {

// Helpers used to make TraceEventType/TraceFieldType can be used with GLOG
std::ostream& operator<<(std::ostream& os, TraceEventType eventType) { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& os, TraceFieldType fieldType) { __builtin_trap() /* STUB: not implemented */; }

TraceEvent::TraceEvent(TraceEventType type, uint32_t parentID)
    : type_(type), parentID_(parentID) { __builtin_trap() /* STUB: not implemented */; }

void TraceEvent::start(const TimeUtil& tm) { __builtin_trap() /* STUB: not implemented */; }

void TraceEvent::start(TimePoint startTime) { __builtin_trap() /* STUB: not implemented */; }

void TraceEvent::end(const TimeUtil& tm) { __builtin_trap() /* STUB: not implemented */; }

void TraceEvent::end(TimePoint endTime) { __builtin_trap() /* STUB: not implemented */; }

bool TraceEvent::hasStarted() const { __builtin_trap() /* STUB: not implemented */; }

bool TraceEvent::hasEnded() const { __builtin_trap() /* STUB: not implemented */; }

bool TraceEvent::readBoolMeta(TraceFieldType key, bool& dest) const { __builtin_trap() /* STUB: not implemented */; }

bool TraceEvent::readStrMeta(TraceFieldType key, std::string& dest) const { __builtin_trap() /* STUB: not implemented */; }
bool TraceEvent::addMetaInternal(TraceFieldType key, MetaData&& value) { __builtin_trap() /* STUB: not implemented */; }

std::string TraceEvent::toString() const { __builtin_trap() /* STUB: not implemented */; }

std::string TraceEvent::MetaData::ConvVisitor<std::string>::operator()(
    const std::vector<std::string>& operand) const { __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& out, const TraceEvent& event) { __builtin_trap() /* STUB: not implemented */; }
} // namespace proxygen
