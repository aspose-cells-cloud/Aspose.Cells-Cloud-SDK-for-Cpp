#pragma once

#include <cstdint>
#include <istream>
#include <memory>
#include <ostream>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud::Datasource {

/// The name a source that cannot report its own is uploaded under.
///
/// The name is not cosmetic. The v4.0 endpoints choose their reader from the
/// multipart filename's extension and commit to it: the same xlsx bytes are
/// accepted as "Spreadsheet.xlsx", "Spreadsheet.ods" or "Spreadsheet.csv", but
/// a name with no extension (or one outside the spreadsheet formats, such as
/// ".bin") fails with an opaque HTTP 500, and CSV bytes named ".xlsx" fail with
/// "File is corrupted". Verified live against PUT /v4.0/cells/remove/blank-columns.
/// So a fallback has to name *some* spreadsheet format, and this one matches
/// the field name the generated requests use.
inline constexpr const char* kDefaultFileName = "Spreadsheet.xlsx";

/// Abstract local input for a feature method: produces the bytes that get
/// uploaded as a file (the C++ analog of the Go secondary-layer `ByteData()`).
class DataSource {
public:
    virtual ~DataSource() = default;
    /// The file contents. Throws `std::invalid_argument` when the backing
    /// file/stream cannot be read.
    virtual std::vector<uint8_t> ByteData() = 0;
    /// The name the bytes are uploaded under, which the service reads the
    /// format from -- see `kDefaultFileName`. Overridden by sources that know
    /// where their bytes came from.
    virtual std::string FileName() const { return kDefaultFileName; }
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
/// In-memory bytes; `ByteData()` returns a copy. `fileName` is what the bytes
/// are uploaded as, and the service reads their format from its extension --
/// pass the real name (e.g. "Book.csv") when you have it, or the bytes are
/// uploaded as `kDefaultFileName`.
std::shared_ptr<DataSource> BytesSource(const std::vector<uint8_t>& data,
                                        const std::string& fileName = kDefaultFileName);
/// An externally-owned input stream; the caller keeps it alive. `ByteData()`
/// reads it to EOF. `fileName` carries the same meaning as in `BytesSource`,
/// and is needed for the same reason: a stream has no name of its own.
std::shared_ptr<DataSource> ReaderSource(std::istream& in,
                                         const std::string& fileName = kDefaultFileName);

/// A local file path; `Stream()` opens it for binary write (throws if the path
/// cannot be opened).
std::shared_ptr<DataSink> FilePathSink(const std::string& path);
/// An in-memory buffer; written bytes accumulate into the caller's vector.
std::shared_ptr<DataSink> BytesSink(std::vector<uint8_t>& out);
/// An HTTP URL; written bytes are PUT to the URL on flush. The PUT is bounded
/// by a 60-second budget, and failures (transport errors, HTTP non-2xx) set
/// the stream's badbit -- `ostream::flush()` swallows the underlying exception
/// by standard, so check `fail()` after writing (`Feature::WriteSink` throws
/// `CellsCloudException` on it). Requires a build with ASPOSECELLS_USE_CURL,
/// otherwise constructing it throws `std::invalid_argument`.
std::shared_ptr<DataSink> UrlPathSink(const std::string& url);

} // namespace Aspose::Cells::Cloud::Datasource
