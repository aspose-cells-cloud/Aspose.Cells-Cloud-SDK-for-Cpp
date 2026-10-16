#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// HTTP verb used by an operation. Values match the spec's HttpMethod field.
enum class HttpMethod {
    Get,
    Post,
    Put,
    Delete,
};

/// The wire-form verb name for an HttpMethod (e.g. "POST").
inline const char* ToHttpMethodString(HttpMethod method) {
    switch (method) {
        case HttpMethod::Get: return "GET";
        case HttpMethod::Post: return "POST";
        case HttpMethod::Put: return "PUT";
        case HttpMethod::Delete: return "DELETE";
    }
    return "GET";
}

/// Ordered list of (key, value) pairs, as used by query strings and headers.
using QueryParameters = std::vector<std::pair<std::string, std::string>>;
using HeaderParameters = std::vector<std::pair<std::string, std::string>>;

/// A single part of a multipart/form-data body.
struct MultipartPart {
    std::string fieldName;        ///< form field name (or the Go SDK's "@file" convention)
    std::string content;          ///< literal text value, or a local file path when isFile is true and data is empty
    bool isFile = false;          ///< true when this part uploads a file
    std::vector<uint8_t> data;    ///< raw file bytes; when isFile and non-empty, these are used instead of reading `content`
    std::string fileName;         ///< filename reported in Content-Disposition (bytes mode; defaults to "file")
};
using MultipartForm = std::vector<MultipartPart>;

/// Minimal RFC 3986 percent-encoding for a single path/query segment.
inline std::string UrlEncode(const std::string& value) {
    static const char* hex = "0123456789ABCDEF";
    std::string out;
    out.reserve(value.size());
    for (unsigned char c : value) {
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') ||
            c == '-' || c == '.' || c == '_' || c == '~') {
            out += static_cast<char>(c);
        } else {
            out += '%';
            out += hex[c >> 4];
            out += hex[c & 0x0F];
        }
    }
    return out;
}

/// Abstract interface implemented by every generated request class.
class HttpRequest {
public:
    virtual ~HttpRequest() = default;

    /// The HTTP verb for this operation.
    virtual HttpMethod GetMethod() const = 0;
    /// The API version segment prepended to the request path (e.g. "v3.0" or
    /// "v4.0"). Generated requests return their own version from the spec; the
    /// base returns empty so AsposeCellsCloudClient::Do falls back to the
    /// Configuration's version.
    virtual std::string GetApiVersion() const { return ""; }
    /// The request path with every `{param}` placeholder already substituted and URL-encoded.
    virtual std::string GetPath() const = 0;
    /// Query parameters: required ones plus optional ones that are present.
    virtual QueryParameters GetQueryParameters() const = 0;
    /// Header parameters, including `Content-Type` when the operation carries a body or form.
    virtual HeaderParameters GetHeaderParameters() const = 0;
    /// The JSON body, or `std::nullopt` when the operation has no body.
    virtual std::optional<nlohmann::json> GetBody() const = 0;
    /// Multipart form parts, empty when the operation has no formData parameters.
    virtual MultipartForm GetMultipartForm() const = 0;
};

} // namespace Aspose::Cells::Cloud
