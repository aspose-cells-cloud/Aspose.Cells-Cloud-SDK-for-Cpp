#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetCellsCloudServicesHealthCheckRequest Retrieve cell descriptions in a specified format..
class GetCellsCloudServicesHealthCheckRequest : public HttpRequest {
public:
    using ClassName = GetCellsCloudServicesHealthCheckRequest;
    static std::shared_ptr<ClassName> Create() {
        auto request = std::make_shared<ClassName>();
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
};

} // namespace Aspose::Cells::Cloud
