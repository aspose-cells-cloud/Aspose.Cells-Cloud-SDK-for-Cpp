#pragma once

#include "aspose/cells/cloud/IHttpClient.h"

// The libcurl backend is opt-in: it is only available when the SDK is compiled
// with the ASPOSECELLS_USE_CURL macro (set by CMake when CURL is found).
#ifdef ASPOSECELLS_USE_CURL

namespace Aspose::Cells::Cloud {

/// libcurl-backed IHttpClient. Link against libcurl and define ASPOSECELLS_USE_CURL.
class CurlHttpClient : public IHttpClient {
public:
    HttpResponse Send(const HttpRequestSpec& request) override;
};

} // namespace Aspose::Cells::Cloud

#endif // ASPOSECELLS_USE_CURL
