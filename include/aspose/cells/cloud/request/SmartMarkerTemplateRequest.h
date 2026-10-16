#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SmartMarkerTemplateRequest.
class SmartMarkerTemplateRequest : public HttpRequest {
public:
    using ClassName = SmartMarkerTemplateRequest;
    static std::shared_ptr<ClassName> Create() {
        auto request = std::make_shared<ClassName>();
        return request;
    }

    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SmartMarkerTemplateRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SmartMarkerTemplateRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/report/smart/template";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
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
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
