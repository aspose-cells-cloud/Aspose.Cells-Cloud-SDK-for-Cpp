#pragma once

#include <memory>
#include <string>

#include "aspose/cells/cloud/Configuration.h"
#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/HttpResponse.h"
#include "aspose/cells/cloud/IHttpClient.h"

namespace Aspose::Cells::Cloud {

/// Entry point for the SDK. Owns a Configuration and an IHttpClient, authenticates
/// via the OAuth2 client-credentials grant, and executes requests.
class AsposeCellsCloudClient {
public:
    AsposeCellsCloudClient(const Configuration& configuration, std::shared_ptr<IHttpClient> httpClient);
    AsposeCellsCloudClient(const std::string& clientId, const std::string& clientSecret,
                     std::shared_ptr<IHttpClient> httpClient);

    Configuration& GetConfiguration() { return _configuration; }
    void SetConfiguration(const Configuration& value) { _configuration = value; }

    /// Obtain (or refresh) an OAuth2 access token and store it in the configuration.
    void RequestOauthToken();

    /// Execute a request and return the raw HTTP response (without success checks).
    HttpResponse Do(const HttpRequest& request);

    /// Execute a request and deserialize its JSON body into T, throwing
    /// CellsCloudException on a non-2xx status code.
    template <typename T>
    T Execute(const HttpRequest& request) {
        HttpResponse response = Do(request);
        EnsureSuccess(response);
        return response.GetJson<T>();
    }

private:
    void EnsureSuccess(const HttpResponse& response) const;

    Configuration _configuration;
    std::shared_ptr<IHttpClient> _httpClient;
};

} // namespace Aspose::Cells::Cloud
