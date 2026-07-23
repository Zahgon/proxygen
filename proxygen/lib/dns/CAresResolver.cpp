/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include "proxygen/lib/dns/CAresResolver.h"

#include <folly/Conv.h>
#include <folly/io/async/EventHandler.h>
#include <folly/io/async/HHWheelTimer.h>
#include <folly/portability/Sockets.h>
#include <glog/logging.h>
#include <proxygen/lib/utils/Time.h>

#include <utility>

using namespace proxygen;

using folly::AsyncTimeout;
using folly::DelayedDestruction;
using folly::EventBase;
using folly::EventHandler;
using folly::SocketAddress;
using std::list;
using std::make_exception_ptr;
using std::unique_ptr;
using std::vector;

/* Make sure C-Ares error codes that map to DNS RCODE values are unchanged */
static_assert(ARES_SUCCESS == 0 && ARES_EREFUSED == 6,
              "C-Ares status does not map to DNS RCODE values");

/* Convert a C-Ares status value to an DNS RCODE; -1 for unknown */
#define ARES_TO_RCODE(x) (((x) <= ARES_EREFUSED) ? (x) : -1)

namespace {
struct HostentDeleter {
  void operator()(hostent* ptr) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T>
struct AresDataDeleter {
  void operator()(T* ptr) { __builtin_trap() /* STUB: not implemented */; }
};

template <class T>
using AresDataUniquePtr = std::unique_ptr<T, AresDataDeleter<T>>;

class NullStatsCollector : public DNSResolver::StatsCollector {
 public:
  NullStatsCollector() = default;
  ~NullStatsCollector() override = default;
  void recordSuccess(const std::vector<DNSResolver::Answer>& /*answers*/,
                     std::chrono::milliseconds /*latency*/) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void recordError(const folly::exception_wrapper& /*ew*/,
                   std::chrono::milliseconds /*latency*/) noexcept override { __builtin_trap() /* STUB: not implemented */; }
  void recordQueryResult(uint8_t /*rcode*/) noexcept override { __builtin_trap() /* STUB: not implemented */; }
};

NullStatsCollector nullStatsCollector;
} // namespace

CAresResolver::Query::Query(CAresResolver* resolver,
                            RecordType type,
                            const std::string& name,
                            bool recordStats,
                            TraceEvent dnsEvent,
                            const TimeUtil* timeUtil,
                            TraceEventContext teContext)
    : AsyncTimeout(resolver->base_),
      resolver_(resolver),
      type_(type),
      name_(name),
      recordStats_(recordStats),
      timeUtil_(timeUtil),
      dnsEvent_(std::move(dnsEvent)),
      teContext_(std::move(teContext)) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::Query::resolve(ResolutionCallback* cb,
                                   std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::Query::cancelResolutionImpl() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::Query::fail(ResolutionStatus status,
                                const std::string& msg) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::Query::succeed(std::vector<Answer> answers) { __builtin_trap() /* STUB: not implemented */; }

/**
 * If the DNS response contains no A/AAAA records, check for any cname
 * aliases.  If one exists, perform a recursive DNS query.  Otherwise,
 * invoke an appropriate error or success callback.
 */
void CAresResolver::Query::checkForCName(Query* self, hostent* host) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::Query::queryCallback(
    void* data, int status, int /*timeouts*/, unsigned char* abuf, int alen) { __builtin_trap() /* STUB: not implemented */; }

// Don't use fail() here, as that would delete the object and we need to
// leave it around for the query callback to complete
void CAresResolver::Query::timeoutExpired() noexcept { __builtin_trap() /* STUB: not implemented */; }

namespace proxygen {
// Helper class for issuing a multiple queries in parallel and aggregating the
// responses.
//
// Since this operates on multiple queries, the semantics for the resolution
// callbacks are a bit different: the query terminates when all resolutions
// have completed (timed out, succeeded, etc); the query invokes its error
// callback only if there were no results and at least one of the requests
// failed.
//
// This is used for querying both IPv4 and IPv6 addresses at the same time and
// returning whatever results were were able to find.
class CAresResolver::MultiQuery
    : public QueryBase
    , private DNSResolver::ResolutionCallback {
 public:
  MultiQuery(CAresResolver* resolver, std::string name)
      : resolver_(resolver), name_(std::move(name)) { __builtin_trap() /* STUB: not implemented */; }

  ~MultiQuery() override = default;

  void resolve(ResolutionCallback* callback,
               const std::list<Query*>& queries,
               std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

  // QueryBase method
  void cancelResolutionImpl() override { __builtin_trap() /* STUB: not implemented */; }

 private:
  CAresResolver* resolver_;
  ResolutionCallback* callback_{nullptr};
  TimePoint startTime_;
  folly::exception_wrapper error_;
  std::string name_;
  std::vector<Answer> answers_;
  uint16_t queries_{0};

  void resolutionSuccess(std::vector<Answer> a) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void resolutionError(const folly::exception_wrapper& ew) noexcept override { __builtin_trap() /* STUB: not implemented */; }

  void finish() { __builtin_trap() /* STUB: not implemented */; }
};

// Helper class for managing DNS sockets
class CAresResolver::SocketHandler : public folly::EventHandler {
 public:
  SocketHandler(CAresResolver* resolver,
                folly::EventBase* base,
                folly::NetworkSocket sock)
      : EventHandler(base, sock), resolver_(resolver), sock_(sock) { __builtin_trap() /* STUB: not implemented */; }
  ~SocketHandler() override = default;

  void handlerReady(uint16_t events) noexcept override { __builtin_trap() /* STUB: not implemented */; }

 private:
  CAresResolver* resolver_;
  folly::NetworkSocket sock_;
};

class CAresResolver::AresTimeoutHandler : public folly::HHWheelTimer::Callback {
 public:
  AresTimeoutHandler(CAresResolver& resolver, folly::EventBase& base)
      : resolver_(resolver), base_(base) { __builtin_trap() /* STUB: not implemented */; }

  ~AresTimeoutHandler() override = default;

  void schedule(std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

  void cancel() { __builtin_trap() /* STUB: not implemented */; }

 private:
  void timeoutExpired() noexcept override { __builtin_trap() /* STUB: not implemented */; }

  CAresResolver& resolver_;
  folly::EventBase& base_;
};

CAresResolver::CAresResolver()
    : base_(nullptr),
      channel_(),
      aresTimeoutHandler_(),
      socketHandlers_(),
      servers_(),
      port_(0),
      statsCollector_(&nullStatsCollector) { __builtin_trap() /* STUB: not implemented */; }

CAresResolver::~CAresResolver() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::attachEventBase(EventBase* base) { __builtin_trap() /* STUB: not implemented */; }

const folly::EventBase* CAresResolver::getEventBase() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::setSerializedServers() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::setServers(const list<SocketAddress>& servers) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::setPort(uint16_t port) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::setStatsCollector(DNSResolver::StatsCollector* sc) { __builtin_trap() /* STUB: not implemented */; }

DNSResolver::StatsCollector* CAresResolver::getStatsCollector() const { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::noteCAresQueryStarted() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::noteCAresQueryCompleted() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::sampleActiveQueries() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::sampleOpenSockets() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::recordSocketOpened() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::recordSocketClosed() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::processAresEvents(ares_socket_t readSock,
                                      ares_socket_t writeSock) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::updateAresTimeout() { __builtin_trap() /* STUB: not implemented */; }
void CAresResolver::init() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::resolveAddress(DNSResolver::ResolutionCallback* cb,
                                   const SocketAddress& address,
                                   std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

bool CAresResolver::resolveLocalhost(ResolutionCallback* cb,
                                     const std::string& host,
                                     sa_family_t family) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::resolveHostname(DNSResolver::ResolutionCallback* cb,
                                    const std::string& host,
                                    std::chrono::milliseconds timeout,
                                    sa_family_t family,
                                    TraceEventContext teContext) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::resolveMailExchange(DNSResolver::ResolutionCallback* cb,
                                        const std::string& domain,
                                        std::chrono::milliseconds timeout) { __builtin_trap() /* STUB: not implemented */; }

bool CAresResolver::resolveLiterals(DNSResolver::ResolutionCallback* cb,
                                    const std::string& host,
                                    sa_family_t family) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::query(const std::string& name,
                          RecordType type,
                          ares_callback cb,
                          void* cb_data) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::queryFinished() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::dnsSocketReady(void* data,
                                   ares_socket_t sock,
                                   int read,
                                   int write) { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::initGlobal() { __builtin_trap() /* STUB: not implemented */; }

void CAresResolver::destroyGlobal() { __builtin_trap() /* STUB: not implemented */; }

namespace detail {
folly::Expected<std::vector<DNSResolver::Answer>, ParseError> parseTxtRecords(
    unsigned char* aresBuffer, int bufferLen) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::vector<DNSResolver::Answer>, ParseError> parseSrvRecords(
    unsigned char* aresBuffer, int bufferLen) noexcept { __builtin_trap() /* STUB: not implemented */; }

folly::Expected<std::vector<DNSResolver::Answer>, ParseError> parseMxRecords(
    unsigned char* aresBuffer, int bufferLen) noexcept { __builtin_trap() /* STUB: not implemented */; }

} // namespace detail
} // namespace proxygen
