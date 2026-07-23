/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/http/coro/HTTPSourceReader.h"

namespace proxygen::coro {

HTTPSourceReader& HTTPSourceReader::preRead(PreReadFn preReadFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::preReadAsync(AsyncPreReadFn preReadFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onHeaders(HeaderFn headerFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onHeadersAsync(AsyncHeaderFn headerFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onBody(BodyFn bodyFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onBodyAsync(AsyncBodyFn bodyFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onDatagram(DatagramFn datagramFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onDatagramAsync(
    AsyncDatagramFn datagramFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onPushPromise(PushPromiseFn promiseFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onPushPromiseAsync(
    AsyncPushPromiseFn promiseFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onTrailers(TrailerFn trailerFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onTrailersAsync(AsyncTrailerFn trailerFn) { __builtin_trap() /* STUB: not implemented */; }

HTTPSourceReader& HTTPSourceReader::onError(ErrorFn errorFn) { __builtin_trap() /* STUB: not implemented */; }
HTTPSourceReader& HTTPSourceReader::onErrorAsync(AsyncErrorFn errorFn) { __builtin_trap() /* STUB: not implemented */; }

folly::coro::Task<void> HTTPSourceReader::read(uint32_t maxBodySize) { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen::coro
