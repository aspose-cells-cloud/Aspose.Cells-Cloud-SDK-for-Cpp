#pragma once

#include <string>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/HttpResponse.h"

namespace Aspose::Cells::Cloud {

/// One outgoing HTTP request as prepared by AsposeCellsCloudClient::Do.
struct HttpRequestSpec {
    std::string method;   ///< wire verb: "GET", "POST", "PUT", "DELETE"
    std::string url;      ///< fully-qualified URL (query string already appended)
    HeaderParameters headers;
    std::string body;     ///< serialized body bytes (empty when there is none)

    /// Total budget for this exchange in seconds, taken from
    /// Configuration::GetTimeoutSeconds(). 0 means "no limit", leaving the
    /// transport's own default in force.
    ///
    /// This sits on the spec rather than on IHttpClient because the agent is
    /// caller-injected: the SDK states what it wants per request instead of
    /// reconfiguring an object it does not own. A transport that ignores the
    /// field stays source-compatible — it simply keeps its previous behaviour.
    int timeoutSeconds = 0;
};

/// Transport abstraction. The SDK is backend-agnostic: inject any IHttpClient
/// implementation (libcurl, a platform client, or a mock) into AsposeCellsCloudClient.
class IHttpClient {
public:
    virtual ~IHttpClient() = default;

    /// Perform one HTTP request and return the raw response.
    virtual HttpResponse Send(const HttpRequestSpec& request) = 0;
};

} // namespace Aspose::Cells::Cloud
