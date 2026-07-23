/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTPSettings.h>

#include <algorithm>

namespace proxygen {

void HTTPSettings::setSetting(SettingsId id, SettingsValue val) { __builtin_trap() /* STUB: not implemented */; }

void HTTPSettings::unsetSetting(SettingsId id) { __builtin_trap() /* STUB: not implemented */; }

const HTTPSetting* HTTPSettings::getSetting(SettingsId id) const { __builtin_trap() /* STUB: not implemented */; }

SettingsValue HTTPSettings::getSetting(SettingsId id,
                                       SettingsValue defaultValue) const { __builtin_trap() /* STUB: not implemented */; }

bool HTTPSettings::setIfNotPresent(SettingsId id, SettingsValue val) noexcept { __builtin_trap() /* STUB: not implemented */; }

std::vector<HTTPSetting>::iterator HTTPSettings::getSettingIter(SettingsId id) { __builtin_trap() /* STUB: not implemented */; }

std::vector<HTTPSetting>::const_iterator HTTPSettings::getSettingConstIter(
    SettingsId id) const { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
