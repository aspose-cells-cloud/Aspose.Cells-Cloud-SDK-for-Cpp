#include "aspose/cells/cloud/feature/Datasource.h"

#include <cstring>
#include <fstream>
#include <iterator>
#include <stdexcept>
#include <string>
#include <utility>

#ifdef ASPOSECELLS_USE_CURL
#include <curl/curl.h>

#include "aspose/cells/cloud/CellsCloudException.h"
#endif

namespace Aspose::Cells::Cloud::Datasource {

namespace {

/// Append-only streambuf that writes every byte into a std::vector<uint8_t>.
/// Used by the in-memory and HTTP-URL sinks so callers can write through a
/// plain std::ostream& and still receive binary-safe bytes.
class VectorStreambuf : public std::streambuf {
public:
    explicit VectorStreambuf(std::vector<uint8_t>& out) : _out(out) {}

protected:
    int_type overflow(int_type ch) override {
        if (ch != traits_type::eof()) {
            _out.push_back(static_cast<uint8_t>(ch));
        }
        return ch;
    }

    std::streamsize xsputn(const char* s, std::streamsize n) override {
        _out.insert(_out.end(), s, s + n);
        return n;
    }

private:
    std::vector<uint8_t>& _out;
};

#ifdef ASPOSECELLS_USE_CURL
void PutHttpUrl(const std::string& url, const std::vector<uint8_t>& body);

/// Streambuf that accumulates bytes and PUTs them to an HTTP URL exactly once,
/// on the first flush (`sync()`) or, as a best effort, on destruction.
class UrlSinkStreambuf : public std::streambuf {
public:
    UrlSinkStreambuf(std::string url, std::vector<uint8_t>& out)
        : _url(std::move(url)), _out(out), _sent(false) {}

    ~UrlSinkStreambuf() override {
        if (!_sent) {
            try {
                PutOnce();
            } catch (...) {
                // Best effort only: the destructor cannot report failures.
            }
        }
    }

protected:
    int_type overflow(int_type ch) override {
        if (ch != traits_type::eof()) {
            _out.push_back(static_cast<uint8_t>(ch));
        }
        return ch;
    }

    std::streamsize xsputn(const char* s, std::streamsize n) override {
        _out.insert(_out.end(), s, s + n);
        return n;
    }

    int sync() override {
        PutOnce();
        return 0;
    }

private:
    void PutOnce() {
        if (_sent) {
            return;
        }
        _sent = true;
        PutHttpUrl(_url, _out);
    }

    std::string _url;
    std::vector<uint8_t>& _out;
    bool _sent;
};

void PutHttpUrl(const std::string& url, const std::vector<uint8_t>& body) {
    CURL* curl = curl_easy_init();
    if (curl == nullptr) {
        throw CellsCloudException(0, "failed to initialize libcurl");
    }

    // Discard the response body. libcurl's default write target is stdout:
    // without this callback a presigned-URL error page (or any other payload)
    // would print into the caller's console mid-run. The status code, checked
    // below, is the only part of the response this sink needs.
    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION,
                     +[](char* /*data*/, size_t size, size_t nmemb, void* /*userdata*/) -> size_t {
                         return size * nmemb;
                     });

    curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
    curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, "PUT");
    if (!body.empty()) {
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, body.data());
        curl_easy_setopt(curl, CURLOPT_POSTFIELDSIZE_LARGE,
                         static_cast<curl_off_t>(body.size()));
    } else {
        // Still advertise a (zero) length rather than omitting body headers
        // entirely -- same well-formedness rule as CurlHttpClient's empty POST.
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, "");
        curl_easy_setopt(curl, CURLOPT_POSTFIELDSIZE_LARGE, static_cast<curl_off_t>(0));
    }

    // libcurl's default timeout is 0 = wait forever: a dead or stalled endpoint
    // would block the sink (and its caller's stream flush) indefinitely. This
    // free function has no Configuration to consult -- the public factory
    // UrlPathSink(url) carries only the URL -- so state the SDK's default
    // per-request budget explicitly.
    constexpr long kTimeoutSeconds = 60;
    curl_easy_setopt(curl, CURLOPT_TIMEOUT, kTimeoutSeconds);
    curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, kTimeoutSeconds);

    const CURLcode result = curl_easy_perform(curl);
    long status = 0;
    curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &status);
    curl_easy_cleanup(curl);

    if (result != CURLE_OK) {
        std::string message = curl_easy_strerror(result);
        if (result == CURLE_OPERATION_TIMEDOUT) {
            message += " after " + std::to_string(kTimeoutSeconds) + "s";
        }
        throw CellsCloudException(static_cast<int>(status),
            "HTTP PUT to " + url + " failed: " + message);
    }
    // Transport succeeded but the endpoint rejected the upload (expired
    // presigned URL, wrong bucket, ...). Previously this passed silently and
    // the feature flow carried on with data that never landed anywhere.
    if (status < 200 || status >= 300) {
        throw CellsCloudException(static_cast<int>(status),
            "HTTP PUT to " + url + " failed with HTTP status " + std::to_string(status));
    }
}
#endif // ASPOSECELLS_USE_CURL

class FilePathSourceImpl : public DataSource {
public:
    explicit FilePathSourceImpl(std::string path) : _path(std::move(path)) {}

    std::vector<uint8_t> ByteData() override {
        std::ifstream in(_path, std::ios::binary);
        if (!in) {
            throw std::invalid_argument("failed to open input file: " + _path);
        }
        return std::vector<uint8_t>((std::istreambuf_iterator<char>(in)),
                                    std::istreambuf_iterator<char>());
    }

    // A path knows both halves of the file's identity, so upload under the name
    // it actually has: the endpoint picks its reader from the extension, and
    // reporting the caller's own name keeps a CSV a CSV.
    std::string FileName() const override { return BaseName(_path); }

private:
    static std::string BaseName(const std::string& path) {
        const std::size_t slash = path.find_last_of("/\\");
        return slash == std::string::npos ? path : path.substr(slash + 1);
    }

    std::string _path;
};

class BytesSourceImpl : public DataSource {
public:
    BytesSourceImpl(std::vector<uint8_t> data, std::string fileName)
        : _data(std::move(data)), _fileName(std::move(fileName)) {}

    std::vector<uint8_t> ByteData() override { return _data; }

    std::string FileName() const override { return _fileName; }

private:
    std::vector<uint8_t> _data;
    std::string _fileName;
};

class ReaderSourceImpl : public DataSource {
public:
    ReaderSourceImpl(std::istream& in, std::string fileName)
        : _in(&in), _fileName(std::move(fileName)) {}

    std::vector<uint8_t> ByteData() override {
        std::vector<uint8_t> data;
        char buffer[4096];
        while (*_in) {
            _in->read(buffer, sizeof(buffer));
            std::streamsize count = _in->gcount();
            if (count > 0) {
                data.insert(data.end(), buffer, buffer + count);
            }
        }
        if (_in->bad()) {
            throw std::invalid_argument("failed to read from input stream");
        }
        return data;
    }

    std::string FileName() const override { return _fileName; }

private:
    std::istream* _in;
    std::string _fileName;
};

class FilePathSinkImpl : public DataSink {
public:
    explicit FilePathSinkImpl(const std::string& path)
        : _stream(path, std::ios::binary | std::ios::out) {
        if (!_stream) {
            throw std::invalid_argument("failed to open output file: " + path);
        }
    }

    std::ostream& Stream() override { return _stream; }

private:
    std::ofstream _stream;
};

class BytesSinkImpl : public DataSink {
public:
    explicit BytesSinkImpl(std::vector<uint8_t>& out)
        : _out(out), _buf(_out), _stream(&_buf) {}

    std::ostream& Stream() override { return _stream; }

private:
    std::vector<uint8_t>& _out;
    VectorStreambuf _buf;
    std::ostream _stream;
};

#ifdef ASPOSECELLS_USE_CURL
class UrlSinkImpl : public DataSink {
public:
    explicit UrlSinkImpl(std::string url)
        : _url(std::move(url)), _buf(_url, _out), _stream(&_buf) {}

    std::ostream& Stream() override { return _stream; }

private:
    std::string _url;
    std::vector<uint8_t> _out;
    UrlSinkStreambuf _buf;
    std::ostream _stream;
};
#endif // ASPOSECELLS_USE_CURL

} // namespace

std::shared_ptr<DataSource> FilePathSource(const std::string& path) {
    return std::make_shared<FilePathSourceImpl>(path);
}

std::shared_ptr<DataSource> BytesSource(const std::vector<uint8_t>& data,
                                        const std::string& fileName) {
    return std::make_shared<BytesSourceImpl>(data, fileName);
}

std::shared_ptr<DataSource> ReaderSource(std::istream& in,
                                         const std::string& fileName) {
    return std::make_shared<ReaderSourceImpl>(in, fileName);
}

std::shared_ptr<DataSink> FilePathSink(const std::string& path) {
    return std::make_shared<FilePathSinkImpl>(path);
}

std::shared_ptr<DataSink> BytesSink(std::vector<uint8_t>& out) {
    return std::make_shared<BytesSinkImpl>(out);
}

std::shared_ptr<DataSink> UrlPathSink(const std::string& url) {
#ifdef ASPOSECELLS_USE_CURL
    return std::make_shared<UrlSinkImpl>(url);
#else
    (void)url;
    throw std::invalid_argument(
        "UrlPathSink requires a build with ASPOSECELLS_USE_CURL");
#endif
}

} // namespace Aspose::Cells::Cloud::Datasource
