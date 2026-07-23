/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/stats/HTTPCodecStats.h>

using facebook::fb303::RATE;
using facebook::fb303::SUM;

namespace {
static std::array<const char*, 14> kErrorStrings{
    "Ok",
    "Protocol_Error",
    "Internal_Error",
    "Flow_Control_Error",
    "Settings_Timeout",
    "Stream_Closed",
    "Frame_Size_Error",
    "Refused_Stream",
    "Cancel",
    "Compression_Error",
    "Connect_Error",
    "Enhance_Your_Calm",
    "Inadequate_Security",
    "Http_1_1_Required",
};

} // namespace

namespace proxygen {

// TLHTTPCodecStats

TLHTTPCodecStats::TLHTTPCodecStats(const std::string& prefix)
    : openConn_(prefix + "_conn.sum"),
      ingressSynStream_(prefix + "_ingress_syn_stream", SUM, RATE),
      ingressSynReply_(prefix + "_ingress_syn_reply", SUM, RATE),
      ingressPushPromise_(prefix + "_ingress_push_promise", SUM, RATE),
      ingressExStream_(prefix + "_ingress_ex_stream", SUM, RATE),
      ingressData_(prefix + "_ingress_data", SUM, RATE),
      ingressRst_(prefix + "_ingress_rst", SUM, RATE),
      ingressSettings_(prefix + "_ingress_settings", SUM, RATE),
      ingressPingRequest_(prefix + "_ingress_ping_request", SUM, RATE),
      ingressPingReply_(prefix + "_ingress_ping_reply", SUM, RATE),
      ingressGoaway_(prefix + "_ingress_goaway", SUM, RATE),
      ingressGoawayDrain_(prefix + "_ingress_goaway_drain", SUM, RATE),
      ingressWindowUpdate_(prefix + "_ingress_window_update", SUM, RATE),
      ingressPriority_(prefix + "_ingress_priority", SUM, RATE),
      egressSynStream_(prefix + "_egress_syn_stream", SUM, RATE),
      egressSynReply_(prefix + "_egress_syn_reply", SUM, RATE),
      egressPushPromise_(prefix + "_egress_push_promise", SUM, RATE),
      egressExStream_(prefix + "_egress_ex_stream", SUM, RATE),
      egressData_(prefix + "_egress_data", SUM, RATE),
      egressRst_(prefix + "_egress_rst", SUM, RATE),
      egressSettings_(prefix + "_egress_settings", SUM, RATE),
      egressPingRequest_(prefix + "_egress_ping_request", SUM, RATE),
      egressPingReply_(prefix + "_egress_ping_reply", SUM, RATE),
      egressGoaway_(prefix + "_egress_goaway", SUM, RATE),
      egressGoawayDrain_(prefix + "_egress_goaway_drain", SUM, RATE),
      egressWindowUpdate_(prefix + "_egress_window_update", SUM, RATE),
      egressPriority_(prefix + "_egress_priority", SUM, RATE) { __builtin_trap() /* STUB: not implemented */; }

void TLHTTPCodecStats::incrementParallelConn(int64_t amount) { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressSynStream() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressSynReply() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressPushPromise() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressExStream() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressData() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressRst(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressSettings() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressPingRequest() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressPingReply() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressGoaway(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressWindowUpdate() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordIngressPriority() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressSynStream() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressSynReply() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressPushPromise() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressExStream() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressData() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressRst(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressSettings() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressPingRequest() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressPingReply() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressGoaway(ErrorCode statusCode) { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressGoawayDrain() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressWindowUpdate() { __builtin_trap() /* STUB: not implemented */; }
void TLHTTPCodecStats::recordEgressPriority() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
