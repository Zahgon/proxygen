/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/stats/ThreadLocalHTTPSessionStats.h>

namespace proxygen {

TLHTTPSessionStats::TLHTTPSessionStats(const std::string& prefix)
    : txnsOpen(prefix + "_transactions_open"),
      pendingBufferedReadBytes(prefix + "_pending_buffered_read_bytes"),
      pendingBufferedWriteBytes(prefix + "_pending_buffered_write_bytes"),
      txnsOpened(prefix + "_txn_opened", facebook::fb303::SUM),
      txnsFromSessionReuse(prefix + "_txn_session_reuse", facebook::fb303::SUM),
      txnsTransactionStalled(prefix + "_txn_transaction_stall",
                             facebook::fb303::SUM),
      txnsSessionStalled(prefix + "_txn_session_stall", facebook::fb303::SUM),
      egressContentLengthMismatches(
          prefix + "_egress_content_length_mismatches", facebook::fb303::SUM),
      ingressReqWithTEAndCL(prefix + "_ingress_req_with_te_and_cl",
                            facebook::fb303::SUM),
      ingressGetRequestWithBody(prefix + "_ingress_get_request_with_body",
                                facebook::fb303::SUM),
      sessionPeriodicPingProbeTimeout(
          prefix + "_session_periodic_ping_probe_timeout",
          facebook::fb303::SUM),
      presendIoSplit(prefix + "_presend_io_split", facebook::fb303::SUM),
      presendExceedLimit(prefix + "_presend_exceed_limit",
                         facebook::fb303::SUM),
      ttlbaTracked(prefix + "_ttlba_tracked", facebook::fb303::SUM),
      ttlbaReceived(prefix + "_ttlba_received", facebook::fb303::SUM),
      ttlbaTimeout(prefix + "_ttlba_timeout", facebook::fb303::SUM),
      ttlbaNotFound(prefix + "_ttlba_not_found", facebook::fb303::SUM),
      ttlbaExceedLimit(prefix + "_ttlba_exceed_limit", facebook::fb303::SUM),
      ttbtxTracked(prefix + "_ttbtx_tracked", facebook::fb303::SUM),
      ttbtxReceived(prefix + "_ttbtx_received", facebook::fb303::SUM),
      ttbtxTimeout(prefix + "_ttbtx_timeout", facebook::fb303::SUM),
      ttbtxNotFound(prefix + "_ttbtx_not_found", facebook::fb303::SUM),
      ttbtxExceedLimit(prefix + "_ttbtx_exceed_limit", facebook::fb303::SUM),
      ctrlMsgsRateLimited(prefix + "_ctrl_msgs_rate_limited",
                          facebook::fb303::SUM),
      headersRateLimited(prefix + "_headers_rate_limited",
                         facebook::fb303::SUM),
      resetsRateLimited(prefix + "_resets_rate_limited", facebook::fb303::SUM),
      txnsPerSession(prefix + "_txn_per_session",
                     1,
                     0,
                     999,
                     facebook::fb303::AVG,
                     50,
                     95,
                     99),
      sessionIdleTime(prefix + "_session_idle_time",
                      1,
                      0,
                      150,
                      facebook::fb303::AVG,
                      50,
                      75,
                      95,
                      99,
                      100),
      ctrlMsgsInInterval(
          prefix + "_ctrl_msgs_in_interval",
          1 /* bucketWidth */,
          0 /* min */,
          500 /* max, keep in sync with kDefaultMaxControlMsgsPerInterval */,
          facebook::fb303::AVG,
          50,
          99,
          100),
      headersInInterval(
          prefix + "_headers_in_interval",
          1 /* bucketWidth */,
          0 /* min */,
          500 /* max, keep in sync with kDefaultMaxHeadersMsgsPerInterval */,
          facebook::fb303::AVG,
          50,
          99,
          100),
      resetsInInterval(prefix + "_resets_in_interval",
                       1 /* bucketWidth */,
                       0 /* min */,
                       200 /* max, keep in sync with
                              RestsRateLimitFilter::kDefaultMaxEventsPerInterval
                            */
                       ,
                       facebook::fb303::AVG,
                       50,
                       99,
                       100),
      readsPerLoopExceeded(prefix + "_reads_per_loop_exceeded_limit",
                           facebook::fb303::SUM) { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTransactionOpened() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTransactionClosed() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordSessionReused() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordPresendIOSplit() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordPresendExceedLimit() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTLBAExceedLimit() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTLBANotFound() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTLBAReceived() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTLBATimeout() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTLBATracked() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTBTXExceedLimit() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTBTXReceived() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTBTXTimeout() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTBTXNotFound() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTTBTXTracked() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTransactionsServed(uint64_t num) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordSessionIdleTime(
    std::chrono::seconds idleTime) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordTransactionStalled() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordSessionStalled() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordEgressContentLengthMismatches() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordIngressReqWithTEAndCL() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordIngressGetRequestWithBody() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordSessionPeriodicPingProbeTimeout() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordPendingBufferedReadBytes(
    int64_t amount) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordPendingBufferedWriteBytes(
    int64_t amount) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordControlMsgsInInterval(
    int64_t quantity) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordControlMsgRateLimited() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordHeadersInInterval(int64_t quantity) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordHeadersRateLimited() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordResetsInInterval(int64_t quantity) noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordResetsRateLimited() noexcept { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPSessionStats::recordReadPerLoopLimitExceeded() noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
