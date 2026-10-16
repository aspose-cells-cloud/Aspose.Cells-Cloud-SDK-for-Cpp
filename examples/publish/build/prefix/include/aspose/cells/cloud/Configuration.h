#pragma once

#include <map>
#include <string>

namespace Aspose::Cells::Cloud {

/// SDK configuration: OAuth2 client credentials plus endpoint/timeout knobs.
///
/// Setters return Configuration& so they can be chained:
///     Configuration().SetClientId(id).SetClientSecret(secret).SetBaseUrl(url);
class Configuration {
public:
    Configuration() = default;
    explicit Configuration(const std::string& clientId, const std::string& clientSecret);

    const std::string& GetClientId() const { return _clientId; }
    Configuration& SetClientId(const std::string& value) { _clientId = value; return *this; }

    const std::string& GetClientSecret() const { return _clientSecret; }
    Configuration& SetClientSecret(const std::string& value) { _clientSecret = value; return *this; }

    /// Base endpoint, e.g. "https://api.aspose.cloud".
    const std::string& GetBaseUrl() const { return _baseUrl; }
    Configuration& SetBaseUrl(const std::string& value) { _baseUrl = value; return *this; }

    /// API version segment prepended to request paths, e.g. "v3.0".
    const std::string& GetApiVersion() const { return _apiVersion; }
    Configuration& SetApiVersion(const std::string& value) { _apiVersion = value; return *this; }

    /// OAuth2 access token (populated by RequestOauthToken or set directly).
    const std::string& GetAccessToken() const { return _accessToken; }
    Configuration& SetAccessToken(const std::string& value) { _accessToken = value; return *this; }

    /// Request timeout in seconds.
    int GetTimeoutSeconds() const { return _timeoutSeconds; }
    Configuration& SetTimeoutSeconds(int value) { _timeoutSeconds = value; return *this; }

    /// Number of automatic retries on transient failures.
    int GetRetries() const { return _retries; }
    Configuration& SetRetries(int value) { _retries = value; return *this; }

    /// Default headers applied to every request (in addition to per-request ones).
    const std::map<std::string, std::string>& GetDefaultHeaders() const { return _defaultHeaders; }
    Configuration& SetDefaultHeader(const std::string& key, const std::string& value) {
        _defaultHeaders[key] = value;
        return *this;
    }
    Configuration& RemoveDefaultHeader(const std::string& key) {
        _defaultHeaders.erase(key);
        return *this;
    }

    /// The OAuth2 token endpoint: baseUrl + "/" + apiVersion + "/cells/connect/token".
    /// The version segment follows the configured API version (e.g. "v3.0" ->
    /// "/v3.0/cells/connect/token", "v4.0" -> "/v4.0/cells/connect/token").
    std::string GetTokenUrl() const { return _baseUrl + "/" + _apiVersion + "/cells/connect/token"; }

private:
    std::string _clientId;
    std::string _clientSecret;
    std::string _baseUrl = "https://api.aspose.cloud";
    std::string _apiVersion = "v3.0";
    std::string _accessToken;
    int _timeoutSeconds = 60;
    int _retries = 3;
    std::map<std::string, std::string> _defaultHeaders;
};

} // namespace Aspose::Cells::Cloud
