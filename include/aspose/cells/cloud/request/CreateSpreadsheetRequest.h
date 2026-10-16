#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// CreateSpreadsheetRequest The Web API allows users to create a new spreadsheet with a specified name. Optionally, a template can be provided to initialize the spreadsheet with predefined content or formatting..
class CreateSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = CreateSpreadsheetRequest;
    static std::shared_ptr<ClassName> Create() {
        auto request = std::make_shared<ClassName>();
        return request;
    }

    /// Specifies the name of the new spreadsheet. This name will be used to identify the spreadsheet in the system.
    CreateSpreadsheetRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// template: Optional.If provided, the new spreadsheet will be created based on the specified template.This can be useful for applying predefined layouts and styles.
    CreateSpreadsheetRequest& Set_template(std::string value) { _template = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    CreateSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    CreateSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    CreateSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    CreateSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/spreadsheet/create";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_template.empty()) params.emplace_back("template", _template);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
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
    std::string _format;
    std::string _template;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
