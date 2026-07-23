/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/codec/HTTPCodecPrinter.h>

#include <iostream>

namespace proxygen {

void HTTPCodecPrinter::onFrameHeader(StreamID stream_id,
                                     uint8_t flags,
                                     uint64_t length,
                                     uint64_t type,
                                     uint16_t version) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onError(StreamID stream,
                               const HTTPException& error,
                               bool newStream) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onBody(StreamID stream,
                              std::unique_ptr<folly::IOBuf> chain,
                              uint16_t padding) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onMessageComplete(StreamID stream, bool upgrade) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onHeadersComplete(StreamID stream,
                                         std::unique_ptr<HTTPMessage> msg) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onAbort(StreamID stream, ErrorCode code) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onGoaway(uint64_t lastGoodStream,
                                ErrorCode code,
                                std::unique_ptr<folly::IOBuf> debugData) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onWindowUpdate(StreamID stream, uint32_t amount) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onSettings(const SettingsList& settings) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onSettingsAck() { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onPingRequest(uint64_t unique_id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::onPingReply(uint64_t unique_id) { __builtin_trap() /* STUB: not implemented */; }

void HTTPCodecPrinter::printPing(uint64_t unique_id) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
