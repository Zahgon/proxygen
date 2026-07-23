/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/httpserver/samples/hq/HQCommandLine.h>

#include <folly/io/async/EventBaseManager.h>
#include <folly/portability/GFlags.h>
#include <proxygen/httpclient/samples/curl/CurlClient.h>
#include <proxygen/lib/http/SynchronizedLruQuicPskCache.h>
#include <proxygen/lib/transport/PersistentQuicPskCache.h>
#include <quic/QuicConstants.h>

DEFINE_string(host, "::1", "HQ server hostname/IP");
DEFINE_int32(port, 6666, "HQ server port");
DEFINE_int32(threads, 0, "QUIC Server threads, 0 = nCPUs");
DEFINE_int32(h2port, 6667, "HTTP/2 server port");
DEFINE_string(
    local_address,
    "",
    "Local Address to bind to. Client only. Format should be ip:port");
DEFINE_string(mode, "server", "Mode to run in: 'client' or 'server'");
DEFINE_string(body, "", "Filename to read from for POST requests");
DEFINE_string(path,
              "/",
              "(HQClient) url-path to send the request to, "
              "or a comma separated list of paths to fetch in parallel");
DEFINE_int32(num_requests,
             1,
             "How many requests to issue to the URL(s) specified in <path>");
DEFINE_string(connect_to_address,
              "",
              "(HQClient) Override IP address to connect to instead of "
              "resolving the host field");
DEFINE_int32(connect_timeout, 2000, "(HQClient) connect timeout in ms");
DEFINE_string(httpversion, "1.1", "HTTP version string");
DEFINE_string(protocol, "", "HQ protocol version e.g. h3-29 or hq-fb-05");
DEFINE_int64(quic_version, 0, "QUIC version to use. 0 is default");
DEFINE_bool(use_version, true, "Use set QUIC version as first version");
DEFINE_bool(use_wrapper_recvmmsg,
            true,
            "Sets transportSettings.shouldUseWrapperRecvmmsgForBatchRecv.");
DEFINE_bool(use_recvmmsg_for_batch_recv,
            true,
            "Sets transportSettings.shouldUseRecvmmsgForBatchRecv.");
DEFINE_bool(network_data_per_socket_read,
            false,
            "Sets transportSettings.networkDataPerSocketRead. Client-only: "
            "selects single-packet recvmsg loop read path.");
DEFINE_string(logdir, "/tmp/logs", "Directory to store connection logs");
DEFINE_string(outdir, "", "Directory to store responses");
DEFINE_bool(log_response,
            true,
            "Whether to log the response content to stderr");
DEFINE_bool(log_response_headers,
            false,
            "Whether to log the response headers to stderr");
DEFINE_bool(
    log_run_time,
    false,
    "Whether to log the duration for which the client/server was running");
DEFINE_bool(sequential,
            false,
            "Whether to make requests sequentially or in parallel when "
            "multiple paths are provided");
DEFINE_string(gap_ms,
              "0",
              "Comma separated list of gaps in ms between requests");
DEFINE_string(congestion,
              "cubic",
              "newreno/cubic/bbr/bbr2/bbr2modular/copa/none");
DEFINE_int32(conn_flow_control, 1024 * 1024 * 10, "Connection flow control");
DEFINE_int32(stream_flow_control, 256 * 1024, "Stream flow control");
DEFINE_int32(max_receive_packet_size,
             quic::kDefaultUDPReadBufferSize,
             "Max UDP packet size Quic can receive");
DEFINE_int64(rate_limit, -1, "Connection rate limit per second per thread");

DEFINE_uint32(num_gro_buffers,
              quic::kDefaultNumGROBuffers,
              "Number of GRO buffers");

DEFINE_int32(txn_timeout, 120000, "HTTP Transaction Timeout");
DEFINE_string(headers, "", "List of N=V headers separated by ,");
DEFINE_bool(pacing, false, "Whether to enable pacing on HQServer");
DEFINE_int32(pacing_timer_tick_interval_us, 200, "Pacing timer resolution");
DEFINE_string(psk_file, "", "Cache file to use for QUIC psks");
DEFINE_bool(early_data, false, "Whether to use 0-rtt");
DEFINE_bool(verify_server_cert,
            false,
            "Whether HQClient should verify server certificates");
DEFINE_uint32(quic_batching_mode,
              static_cast<uint32_t>(quic::QuicBatchingMode::BATCHING_MODE_NONE),
              "QUIC batching mode");
DEFINE_uint32(quic_batch_size,
              quic::kDefaultQuicMaxBatchSize,
              "Maximum number of packets that can be batched in Quic");
DEFINE_string(cert, "", "Certificate file path");
DEFINE_string(key, "", "Private key file path");
DEFINE_bool(use_insecure_default_cert,
            true,
            "Use default certificate if cert/key is not provided");
DEFINE_string(client_auth_mode, "none", "Client authentication mode");
DEFINE_string(qlogger_path,
              "",
              "Path to the directory where qlog files"
              "will be written. File is called <CID>.qlog");
DEFINE_bool(pretty_json, true, "Whether to use pretty json for QLogger output");
DEFINE_bool(connect_udp, false, "Whether or not to use connected udp sockets");
DEFINE_uint32(max_cwnd_mss,
              quic::kLargeMaxCwndInMss,
              "Max cwnd in unit of mss");
DEFINE_bool(migrate_client,
            false,
            "(HQClient) Should the HQClient make two sets of requests and "
            "switch sockets in the middle.");
DEFINE_bool(use_inplace_write,
            false,
            "Transport use inplace packet build and socket writing");

DEFINE_bool(send_knob_frame,
            false,
            "Send a Knob Frame to the peer when a QUIC connection is "
            "established successfully");

DEFINE_string(transport_knobs,
              "",
              "If send_knob_frame is set, this is the default transport knobs"
              " sent to peer");
DEFINE_int32(
    quic_experiment,
    0,
    "Opaque experiment ID sent as a transport parameter to the server");
DEFINE_bool(use_ack_receive_timestamps,
            false,
            "Request the peer to attach receive timestamps to outgoing ACKs. "
            "By default the legacy mvfst transport parameters and 0xB0/0xB1 "
            "wire format are advertised. Combine with "
            "--use_draft02_ack_receive_timestamps to also advertise "
            "draft-ietf-quic-receive-ts-02; when both formats are negotiated "
            "end-to-end, the scheduler prefers draft-02.");
DEFINE_bool(use_draft02_ack_receive_timestamps,
            false,
            "Advertise draft-ietf-quic-receive-ts-02 receive-timestamp "
            "transport parameters (0x4ac07 / 0x4ac26) and accept the "
            "0x03178307/0x03178308 wire format. Implies requesting receive "
            "timestamps from the peer; can be set without "
            "--use_ack_receive_timestamps for a draft-02-only run.");
DEFINE_bool(advertise_legacy_ack_receive_timestamps,
            true,
            "Advertise the legacy mvfst receive-timestamp transport "
            "parameters (0xff0a001 / 0xff0a002 / 0xff0a003). Set to false to "
            "migrate to a draft-02-only peer. Has no effect unless "
            "--use_ack_receive_timestamps or "
            "--use_draft02_ack_receive_timestamps is set.");
DEFINE_bool(send_draft02_ack_receive_timestamps,
            true,
            "Per-direction send opt-out for draft-02 ACK_RECEIVE_TIMESTAMPS. "
            "When false, this endpoint will NOT send draft-02 frames even if "
            "the peer advertised; useful for asymmetric setups where this "
            "endpoint wants to receive timestamps but not send any. No "
            "effect on the legacy mvfst wire format.");
DEFINE_uint32(
    max_ack_receive_timestamps_to_send,
    quic::kMaxReceivedPktsTimestampsStored,
    "Controls how many packet receieve timestamps the peer should send "
    "(applies to both legacy and draft-02 advertisements).");
DEFINE_uint32(advertise_extended_ack_features,
              0,
              "Advertise ACK_EXTENDED frame support to the peer. The following"
              "bitwise values can be ORed together:"
              "bit 1 - ECN support"
              "bit 2 - Receive timestamps support"
              "Example: 3 means both ECN and receive timestamps are supported");
DEFINE_uint32(enable_extended_ack_features,
              0,
              "Replace the ACK frame with ACK_EXTENDED when supported by the "
              "peer. The following bitwise values can be ORed together:"
              "bit 1 - ECN support"
              "bit 2 - Receive timestamps support"
              "Example: 3 means both ECN and receive timestamps are supported");
DEFINE_bool(initiate_key_updates,
            false,
            "Whether to initiate periodic key updates");
DEFINE_uint32(key_update_interval,
              quic::kDefaultKeyUpdatePacketCountInterval,
              "Number of packets to be sent before initiating a key update (if "
              "initiate_key_updates is true)");
DEFINE_bool(use_l4s_ecn, false, "Whether to use L4S for ECN marking");
DEFINE_bool(read_ecn,
            false,
            "Whether to read and echo ecn marking from ingress packets");
DEFINE_uint32(dscp, 0, "DSCP value to use for outgoing packets");
DEFINE_bool(advertise_scone_support,
            false,
            "Advertise scone_supported (receive SCONE packets)");
DEFINE_bool(enable_scone_send,
            false,
            "Send SCONE packets when peer advertised scone_supported");
DEFINE_uint32(client_cid_length, 0, "Client Connection ID length in bytes");
DEFINE_bool(
    delay_stream_fin,
    false,
    "(HQClient) Send stream FIN in a separate QUIC packet from body data");

namespace quic::samples {

std::ostream& operator<<(std::ostream& o, const HQMode& m) { __builtin_trap() /* STUB: not implemented */; }

namespace {

/*
 * Initiazliation and validation functions.
 *
 * The pattern is to collect flags into the HQToolParamsBuilderFromCmdline
 * object and then to validate it. Rationale of validating the options AFTER
 * all the options have been collected: some combinations of transport, http
 * and partial reliability options are invalid. It is simpler to collect the
 * options first and to validate the combinations later.
 *
 */
void initializeCommonSettings(HQToolParams& hqParams) { __builtin_trap() /* STUB: not implemented */; }

void initializeTransportSettings(HQToolParams& hqUberParams) { __builtin_trap() /* STUB: not implemented */; } // initializeTransportSettings

void initializeHttpServerSettings(HQToolServerParams& hqParams) { __builtin_trap() /* STUB: not implemented */; } // initializeHttpServerSettings

void initializeHttpClientSettings(HQToolClientParams& hqParams) { __builtin_trap() /* STUB: not implemented */; } // initializeHttpClientSettings

void initializeQLogSettings(HQBaseParams& hqParams) { __builtin_trap() /* STUB: not implemented */; } // initializeQLogSettings

void initializeFizzSettings(HQToolParams& toolParams) { __builtin_trap() /* STUB: not implemented */; } // initializeFizzSettings

HQInvalidParams validate(const HQToolParams& params) { __builtin_trap() /* STUB: not implemented */; }
} // namespace

HQToolParamsBuilderFromCmdline::HQToolParamsBuilderFromCmdline(
    initializer_list initial) { __builtin_trap() /* STUB: not implemented */; }

bool HQToolParamsBuilderFromCmdline::valid() const noexcept { __builtin_trap() /* STUB: not implemented */; }

const HQInvalidParams& HQToolParamsBuilderFromCmdline::invalidParams()
    const noexcept { __builtin_trap() /* STUB: not implemented */; }

HQToolParams HQToolParamsBuilderFromCmdline::build() noexcept { __builtin_trap() /* STUB: not implemented */; }

const folly::Expected<HQToolParams, HQInvalidParams>
initializeParamsFromCmdline(
    HQToolParamsBuilderFromCmdline::initializer_list defaultValues) { __builtin_trap() /* STUB: not implemented */; }

} // namespace quic::samples
