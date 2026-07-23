/*
 * Copyright (c) Meta Platforms, Inc. and affiliates.
 * All rights reserved.
 *
 * This source code is licensed under the BSD-style license found in the
 * LICENSE file in the root directory of this source tree.
 */

#include <folly/File.h>
#include <folly/FileUtil.h>
#include <folly/init/Init.h>
#include <folly/io/Cursor.h>
#include <folly/portability/GFlags.h>
#include <fstream>
#include <proxygen/lib/http/codec/compress/QPACKCodec.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/CompressionUtils.h>
#include <proxygen/lib/http/codec/compress/experimental/simulator/SimStreamingCallback.h>
#include <proxygen/lib/http/codec/compress/test/HTTPArchive.h>

using namespace proxygen;
using namespace proxygen::compress;
using namespace folly;
using namespace folly::io;

DEFINE_string(output, "compress.out", "Output file for encoding");
DEFINE_string(input, "compress.in", "Input file for decoding");
DEFINE_string(har, "", "HAR file to compress or compare");
DEFINE_string(mode, "encode", "<encode|decode>");
DEFINE_bool(ack, true, "Encoder assumes immediate ack of all frames");
DEFINE_int32(table_size, 4096, "Dynamic table size");
DEFINE_int32(max_blocking, 100, "Max blocking streams");
DEFINE_bool(public, false, "Public HAR file");

namespace {

void writeFrame(folly::io::QueueAppender& appender,
                uint64_t streamId,
                std::unique_ptr<folly::IOBuf> buf) { __builtin_trap() /* STUB: not implemented */; }

void encodeBlocks(QPACKCodec& decoder,
                  std::vector<std::vector<compress::Header>>& blocks) { __builtin_trap() /* STUB: not implemented */; }

void encodeHar(QPACKCodec& decoder, const proxygen::HTTPArchive& har) { __builtin_trap() /* STUB: not implemented */; }

class Reader {
  std::string filename;

 public:
  explicit Reader(const std::string& fname) : filename(fname) { __builtin_trap() /* STUB: not implemented */; }
  virtual ~Reader() = default;

  virtual ssize_t read() { __builtin_trap() /* STUB: not implemented */; }

  virtual void onIngress(folly::IOBufQueue& inbuf) = 0;
};

class CompressedReader : public Reader {
  enum { HEADER, DATA } state{HEADER};
  uint64_t streamId{0};
  uint32_t length{0};
  std::function<void(uint64_t, uint32_t, std::unique_ptr<folly::IOBuf>)>
      callback;

 public:
  explicit CompressedReader(
      std::function<void(uint64_t, uint32_t, std::unique_ptr<folly::IOBuf>)> cb)
      : Reader(FLAGS_input), callback(cb) { __builtin_trap() /* STUB: not implemented */; }

  void onIngress(folly::IOBufQueue& inbuf) override { __builtin_trap() /* STUB: not implemented */; }
};

int decodeAndVerify(QPACKCodec& decoder, const proxygen::HTTPArchive& har) { __builtin_trap() /* STUB: not implemented */; }

class QIFCallback : public HPACK::StreamingCallback {
 public:
  QIFCallback(uint64_t id_, std::ofstream& of_) : id(id_), of(of_) { __builtin_trap() /* STUB: not implemented */; }

  void onHeader(const HPACKHeaderName& name,
                const folly::fbstring& value) override { __builtin_trap() /* STUB: not implemented */; }
  void onHeadersComplete(HTTPHeaderSize /*decodedSize*/,
                         bool /*acknowledge*/) override { __builtin_trap() /* STUB: not implemented */; }
  void onDecodeError(HPACK::DecodeError decodeError) override { __builtin_trap() /* STUB: not implemented */; }

  uint64_t id{0};
  std::ofstream& of;
  bool first{true};
  bool complete{false};
};

int decodeToQIF(QPACKCodec& decoder) { __builtin_trap() /* STUB: not implemented */; }

int interopHAR(QPACKCodec& decoder) { __builtin_trap() /* STUB: not implemented */; }

struct QIFReader : public Reader {

  std::vector<std::string> strings;
  std::vector<std::vector<Header>> blocks{1};
  enum { LINESTART, COMMENT, NAME, VALUE, EOL } state_{LINESTART};
  bool seenR{false};

  QIFReader() : Reader(FLAGS_input) { __builtin_trap() /* STUB: not implemented */; }

  ssize_t read() override { __builtin_trap() /* STUB: not implemented */; }

  static bool iseol(uint8_t ch) { __builtin_trap() /* STUB: not implemented */; }

  void onIngress(folly::IOBufQueue& input) override { __builtin_trap() /* STUB: not implemented */; }
};

int interopQIF(QPACKCodec& decoder) { __builtin_trap() /* STUB: not implemented */; }

} // namespace

int main(int argc, char** argv) { __builtin_trap() /* STUB: not implemented */; }
