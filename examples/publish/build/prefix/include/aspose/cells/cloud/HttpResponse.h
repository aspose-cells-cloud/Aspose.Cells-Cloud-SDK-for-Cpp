#pragma once

#include <cstdint>
#include <map>
#include <string>
#include <vector>

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// Unified response from an HTTP call, mirroring the Go SDK's RichResponse.
class HttpResponse {
public:
    HttpResponse() = default;

    /// The HTTP status code (0 when the request never completed).
    int GetStatusCode() const { return _statusCode; }
    void SetStatusCode(int value) { _statusCode = value; }

    /// Whether the status code is in the 2xx success range.
    bool IsSuccess() const { return _statusCode >= 200 && _statusCode < 300; }

    const std::map<std::string, std::string>& GetHeaders() const { return _headers; }
    void SetHeader(const std::string& key, const std::string& value) { _headers[key] = value; }
    bool HasHeader(const std::string& key) const { return _headers.count(key) != 0; }
    std::string GetHeader(const std::string& key) const {
        auto it = _headers.find(key);
        return it == _headers.end() ? std::string() : it->second;
    }

    /// The raw response body bytes.
    const std::vector<uint8_t>& ToBytes() const { return _body; }
    void SetBody(const std::vector<uint8_t>& value) { _body = value; }
    void SetBody(std::vector<uint8_t>&& value) { _body = std::move(value); }

    /// The raw response body decoded as a UTF-8 string.
    std::string ToString() const { return std::string(_body.begin(), _body.end()); }

    /// The body parsed as JSON (empty JSON value on an empty or malformed body).
    nlohmann::json GetJson() const {
        const std::string text = ToString();
        if (text.empty()) {
            return nlohmann::json();
        }
        return nlohmann::json::parse(text, nullptr, /*allow_exceptions=*/false);
    }

    /// The body parsed and deserialized into T via from_json (e.g. a model class).
    template <typename T>
    T GetJson() const {
        T value{};
        from_json(GetJson(), value);
        return value;
    }

private:
    int _statusCode = 0;
    std::map<std::string, std::string> _headers;
    std::vector<uint8_t> _body;
};

} // namespace Aspose::Cells::Cloud
