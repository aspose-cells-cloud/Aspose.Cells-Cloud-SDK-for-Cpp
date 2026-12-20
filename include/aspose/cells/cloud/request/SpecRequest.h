#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SpecRequest Get the specifications.
class SpecRequest : public HttpRequest {
public:
    using ClassName = SpecRequest;

    static std::shared_ptr<ClassName> Create(const std::string& version) {
        if (version.empty()) throw std::invalid_argument("version must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_version = version;
        return request;
    }

    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SpecRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SpecRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/swagger/spec";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("version", _version);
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
    std::string _version;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
