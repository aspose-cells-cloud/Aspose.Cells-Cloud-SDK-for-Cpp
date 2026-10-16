#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/SaveOptionsData.h"

namespace Aspose::Cells::Cloud {

/// SaveSpreadsheetAsRequest Converts a spreadsheet in cloud storage to the specified format..
class SaveSpreadsheetAsRequest : public HttpRequest {
public:
    using ClassName = SaveSpreadsheetAsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& format) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_format = format;
        return request;
    }

    /// (Optional) Save options data. The default is null.
    SaveSpreadsheetAsRequest& SetSaveOptionsData(std::shared_ptr<SaveOptionsData> value) { _saveOptionsData = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    SaveSpreadsheetAsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    SaveSpreadsheetAsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    SaveSpreadsheetAsRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    SaveSpreadsheetAsRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    SaveSpreadsheetAsRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// (Optional) Autofits all rows in worksheets.
    SaveSpreadsheetAsRequest& SetAutoRowsFit(std::optional<bool> value) { _autoRowsFit = std::move(value); return *this; }
    /// (Optional) Autofits all columns in worksheets.
    SaveSpreadsheetAsRequest& SetAutoColumnsFit(std::optional<bool> value) { _autoColumnsFit = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SaveSpreadsheetAsRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SaveSpreadsheetAsRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/saveas";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("format", _format);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (!_fontsLocation.empty()) params.emplace_back("fontsLocation", _fontsLocation);
        if (_autoRowsFit.has_value()) params.emplace_back("AutoRowsFit", _autoRowsFit.value() ? "true" : "false");
        if (_autoColumnsFit.has_value()) params.emplace_back("AutoColumnsFit", _autoColumnsFit.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_saveOptionsData) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_saveOptionsData);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _format;
    std::shared_ptr<SaveOptionsData> _saveOptionsData;
    std::string _folder;
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::optional<bool> _autoRowsFit;
    std::optional<bool> _autoColumnsFit;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
