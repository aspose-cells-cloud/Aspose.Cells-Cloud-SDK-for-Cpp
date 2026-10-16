#pragma once

#include <cstdint>
#include <istream>
#include <memory>
#include <ostream>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud::Datasource {

/// Abstract local input for a feature method: produces the bytes that get
/// uploaded as a file (the C++ analog of the Go secondary-layer `ByteData()`).
class DataSource {
public:
    virtual ~DataSource() = default;
    /// The file contents. Throws `std::invalid_argument` when the backing
    /// file/stream cannot be read.
    virtual std::vector<uint8_t> ByteData() = 0;
};

/// Abstract local output for a feature method: receives the result bytes
/// written by the method (the C++ analog of the Go `Write()`).
class DataSink {
public:
    virtual ~DataSink() = default;
    /// A stream the caller writes result bytes into. Throws
    /// `std::invalid_argument` when the backing path/stream cannot be opened.
    virtual std::ostream& Stream() = 0;
};

/// A local file path; `ByteData()` reads the file (throws if missing).
std::shared_ptr<DataSource> FilePathSource(const std::string& path);
/// In-memory bytes; `ByteData()` returns a copy.
std::shared_ptr<DataSource> BytesSource(const std::vector<uint8_t>& data);
/// An externally-owned input stream; the caller keeps it alive. `ByteData()`
/// reads it to EOF.
std::shared_ptr<DataSource> ReaderSource(std::istream& in);

/// A local file path; `Stream()` opens it for binary write (throws if the path
/// cannot be opened).
std::shared_ptr<DataSink> FilePathSink(const std::string& path);
/// An in-memory buffer; written bytes accumulate into the caller's vector.
std::shared_ptr<DataSink> BytesSink(std::vector<uint8_t>& out);
/// An HTTP URL; written bytes are PUT to the URL on flush. Requires a build
/// with ASPOSECELLS_USE_CURL, otherwise constructing it throws
/// `std::invalid_argument`.
std::shared_ptr<DataSink> UrlPathSink(const std::string& url);

} // namespace Aspose::Cells::Cloud::Datasource
