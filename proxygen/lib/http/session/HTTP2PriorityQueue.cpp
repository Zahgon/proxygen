/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <proxygen/lib/http/session/HTTP2PriorityQueue.h>

using std::list;
using std::unique_ptr;

namespace proxygen {

HTTP2PriorityQueue::Node* HTTP2PriorityQueue::nodeFromBaseNode(
    HTTP2PriorityQueue::BaseNode* bnode) { __builtin_trap() /* STUB: not implemented */; }

uint32_t HTTP2PriorityQueue::kMaxRebuilds_ = 3;
std::chrono::milliseconds HTTP2PriorityQueue::kNodeLifetime_ =
    std::chrono::seconds(30);

HTTP2PriorityQueue::Node::Node(HTTP2PriorityQueue& queue,
                               HTTP2PriorityQueue::Node* inParent,
                               HTTPCodec::StreamID id,
                               uint8_t weight,
                               HTTPTransaction* txn)
    : queue_(queue),
      parent_(inParent),
      id_(id),
      weight_(weight + 1),
      txn_(txn) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Node::~Node() { __builtin_trap() /* STUB: not implemented */; }

// Add a new node as a child of this node
HTTP2PriorityQueue::Node* HTTP2PriorityQueue::Node::emplaceNode(
    unique_ptr<HTTP2PriorityQueue::Node> node, bool exclusive) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::addChildren(list<unique_ptr<Node>>&& children) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Node* HTTP2PriorityQueue::Node::addChild(
    unique_ptr<HTTP2PriorityQueue::Node> child) { __builtin_trap() /* STUB: not implemented */; }

unique_ptr<HTTP2PriorityQueue::Node> HTTP2PriorityQueue::Node::detachChild(
    Node* node) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Node* HTTP2PriorityQueue::Node::reparent(
    HTTP2PriorityQueue::Node* newParent, bool exclusive) { __builtin_trap() /* STUB: not implemented */; }

// Returns true if this is a descendant of node
bool HTTP2PriorityQueue::Node::isDescendantOf(
    HTTP2PriorityQueue::Node* node) const { __builtin_trap() /* STUB: not implemented */; }

// Here "enqueued" means enqueued or enqueued descendent - part of the
// nextEgress computation.

void HTTP2PriorityQueue::Node::addEnqueuedChild(
    HTTP2PriorityQueue::Node* node) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::removeEnqueuedChild(
    HTTP2PriorityQueue::Node* node) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::signalPendingEgress() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::propagatePendingEgressSignal(
    HTTP2PriorityQueue::Node* node) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::clearPendingEgress() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::propagatePendingEgressClear(
    HTTP2PriorityQueue::Node* node) { __builtin_trap() /* STUB: not implemented */; }

// Set a new weight for this node
void HTTP2PriorityQueue::Node::updateWeight(uint8_t weight) { __builtin_trap() /* STUB: not implemented */; }

// Removes the node from the tree
void HTTP2PriorityQueue::Node::removeFromTree() { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2PriorityQueue::Node::iterate(
    const std::function<bool(HTTPCodec::StreamID, HTTPTransaction*, double)>&
        fn,
    const std::function<bool()>& stopFn,
    bool all) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2PriorityQueue::Node::visitBFS(
    double relativeParentWeight,
    const std::function<bool(HTTP2PriorityQueue& queue,
                             HTTPCodec::StreamID,
                             HTTPTransaction*,
                             double)>& fn,
    bool all,
    PendingList& pendingNodes,
    bool enqueuedChildren) { __builtin_trap() /* STUB: not implemented */; }

#ifndef NDEBUG
void HTTP2PriorityQueue::Node::updateEnqueuedWeight(bool activeNodes) { __builtin_trap() /* STUB: not implemented */; }
#endif

void HTTP2PriorityQueue::Node::dropPriorityNodes() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::convertVirtualNode(HTTPTransaction* txn) { __builtin_trap() /* STUB: not implemented */; }

uint64_t HTTP2PriorityQueue::Node::calculateDepth(bool includeVirtual) const { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::flattenSubtree() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::flattenSubtreeDFS(Node* subtreeRoot) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::Node::addChildToNewSubtreeRoot(
    std::unique_ptr<Node> child, Node* subtreeRoot) { __builtin_trap() /* STUB: not implemented */; }

/// class HTTP2PriorityQueue
void HTTP2PriorityQueue::attachThreadLocals(const WheelTimerInstance& timeout) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::detachThreadLocals() { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::addOrUpdatePriorityNode(HTTPCodec::StreamID id,
                                                 http2::PriorityUpdate pri) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Handle HTTP2PriorityQueue::addTransaction(
    HTTPCodec::StreamID id,
    http2::PriorityUpdate pri,
    HTTPTransaction* txn,
    bool permanent,
    uint64_t* depth) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Handle HTTP2PriorityQueue::updatePriority(
    HTTP2PriorityQueue::Handle handle,
    http2::PriorityUpdate pri,
    uint64_t* depth) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::removeTransaction(HTTP2PriorityQueue::Handle handle) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::signalPendingEgress(Handle handle) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::clearPendingEgress(Handle handle) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::iterateBFS(
    const std::function<bool(
        HTTP2PriorityQueue&, HTTPCodec::StreamID, HTTPTransaction*, double)>&
        fn,
    const std::function<bool()>& stopFn,
    bool all) { __builtin_trap() /* STUB: not implemented */; }

bool HTTP2PriorityQueue::nextEgressResult(HTTP2PriorityQueue& queue,
                                          HTTPCodec::StreamID,
                                          HTTPTransaction* txn,
                                          double r) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::nextEgress(
    HTTP2PriorityQueue::NextEgressResult& result) { __builtin_trap() /* STUB: not implemented */; }

HTTP2PriorityQueue::Node* HTTP2PriorityQueue::find(HTTPCodec::StreamID id,
                                                   uint64_t* depth) { __builtin_trap() /* STUB: not implemented */; }

void HTTP2PriorityQueue::updateEnqueuedWeight() { __builtin_trap() /* STUB: not implemented */; }

// Internal error handling

void HTTP2PriorityQueue::rebuildTree() { __builtin_trap() /* STUB: not implemented */; }

} // namespace proxygen
