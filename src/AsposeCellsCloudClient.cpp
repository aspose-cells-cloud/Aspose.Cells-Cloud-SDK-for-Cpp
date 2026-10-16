#include "aspose/cells/cloud/AsposeCellsCloudClient.h"

#include <fstream>
#include <iterator>
#include <string>

#include "aspose/cells/cloud/CellsCloudException.h"

namespace Aspose::Cells::Cloud {

namespace {

/// The file-name component of a path (after the last '/' or '\\').
std::string FileBaseName(const std::string& path) {
    const std::size_t pos = path.find_last_of("/\\");
    return pos == std::string::npos ? path : path.substr(pos + 1);
}

/// Assemble a multipart/form-data body from the form parts.
std::string BuildMultipartBody(const MultipartForm& form, const std::string& boundary) {
    std::string body;
    for (const MultipartPart& part : form) {
        body += "--" + boundary + "\r\n";
        if (part.isFile) {
            std::string content;
            std::string filename;
            if (!part.data.empty()) {
                content.assign(part.data.begin(), part.data.end());
                filename = part.fileName.empty() ? "file" : part.fileName;
            } else {
                std::ifstream file(part.content, std::ios::binary);
                content.assign(std::istreambuf_iterator<char>(file),
                               std::istreambuf_iterator<char>());
                filename = FileBaseName(part.content);
            }
            body += "Content-Disposition: form-data; name=\"" + part.fieldName +
                    "\"; filename=\"" + filename + "\"\r\n";
            body += "Content-Type: application/octet-stream\r\n\r\n";
            body += content;
            body += "\r\n";
        } else {
            body += "Content-Disposition: form-data; name=\"" + part.fieldName + "\"\r\n\r\n";
            body += part.content;
            body += "\r\n";
        }
    }
    body += "--" + boundary + "--\r\n";
    return body;
}

} // namespace

AsposeCellsCloudClient::AsposeCellsCloudClient(const Configuration& configuration,
                                   std::shared_ptr<IHttpClient> httpClient)
    : _configuration(configuration), _httpClient(std::move(httpClient)) {}

AsposeCellsCloudClient::AsposeCellsCloudClient(const std::string& clientId, const std::string& clientSecret,
                                   std::shared_ptr<IHttpClient> httpClient)
    : _configuration(clientId, clientSecret), _httpClient(std::move(httpClient)) {}

void AsposeCellsCloudClient::RequestOauthToken() {
    HttpRequestSpec spec;
    spec.method = "POST";
    spec.url = _configuration.GetTokenUrl();
    spec.headers.emplace_back("Content-Type", "application/x-www-form-urlencoded");
    spec.body = "grant_type=client_credentials"
                "&client_id=" + UrlEncode(_configuration.GetClientId()) +
                "&client_secret=" + UrlEncode(_configuration.GetClientSecret());
    // Token refresh goes through the same injected transport, so it gets the
    // same budget -- otherwise a stalled auth endpoint hangs the whole client.
    spec.timeoutSeconds = _configuration.GetTimeoutSeconds();

    HttpResponse response = _httpClient->Send(spec);
    EnsureSuccess(response);

    const nlohmann::json j = response.GetJson();
    if (j.contains("access_token") && !j["access_token"].is_null()) {
        _configuration.SetAccessToken(j["access_token"].get<std::string>());
    }
}

HttpResponse AsposeCellsCloudClient::Do(const HttpRequest& request) {
    if (_configuration.GetAccessToken().empty()) {
        RequestOauthToken();
    }

    // Prefer the per-operation API version (e.g. "v4.0" for the newer content
    // endpoints); fall back to the configuration's version for any request that
    // does not carry its own.
    std::string version = request.GetApiVersion();
    if (version.empty()) {
        version = _configuration.GetApiVersion();
    }

    std::string url = _configuration.GetBaseUrl() + "/" + version + request.GetPath();

    const QueryParameters query = request.GetQueryParameters();
    if (!query.empty()) {
        url += "?";
        for (std::size_t i = 0; i < query.size(); ++i) {
            if (i != 0) {
                url += "&";
            }
            url += UrlEncode(query[i].first) + "=" + UrlEncode(query[i].second);
        }
    }

    HttpRequestSpec spec;
    spec.method = ToHttpMethodString(request.GetMethod());
    spec.url = url;

    // A multipart form takes precedence over a JSON body.
    const MultipartForm form = request.GetMultipartForm();
    if (!form.empty()) {
        const std::string boundary = "----CellsCloudBoundary7MA4YWxkTrZu0gW";
        spec.headers.emplace_back("Content-Type", "multipart/form-data; boundary=" + boundary);
        spec.body = BuildMultipartBody(form, boundary);
    } else {
        const std::optional<nlohmann::json> body = request.GetBody();
        if (body.has_value()) {
            spec.headers.emplace_back("Content-Type", "application/json");
            spec.body = body->dump();
        }
    }

    // Default headers, then per-request headers (Content-Type already emitted above).
    for (const auto& header : _configuration.GetDefaultHeaders()) {
        spec.headers.emplace_back(header.first, header.second);
    }
    for (const auto& header : request.GetHeaderParameters()) {
        if (header.first != "Content-Type") {
            spec.headers.push_back(header);
        }
    }
    spec.headers.emplace_back("Authorization", "Bearer " + _configuration.GetAccessToken());
    spec.timeoutSeconds = _configuration.GetTimeoutSeconds();

    HttpResponse response = _httpClient->Send(spec);
    return response;
}

void AsposeCellsCloudClient::EnsureSuccess(const HttpResponse& response) const {
    if (response.IsSuccess()) {
        return;
    }
    throw CellsCloudException(response.GetStatusCode(), response.ToString());
}

} // namespace Aspose::Cells::Cloud
