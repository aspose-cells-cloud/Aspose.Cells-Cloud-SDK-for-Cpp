#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SplitRemoteSpreadsheetRequest Split a spreadsheet in cloud storage into the specified format, multi-file..
class SplitRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = SplitRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The folder path where the workbook is stored.
    SplitRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Begin worksheet index.
    SplitRemoteSpreadsheetRequest& SetFrom(std::optional<int32_t> value) { _from = std::move(value); return *this; }
    /// End worksheet index.
    SplitRemoteSpreadsheetRequest& SetTo(std::optional<int32_t> value) { _to = std::move(value); return *this; }
    /// The desired output format (e.g., "Xlsx", "Pdf", "Csv").
    SplitRemoteSpreadsheetRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    SplitRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    SplitRemoteSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    SplitRemoteSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    SplitRemoteSpreadsheetRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SplitRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SplitRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/split/spreadsheet";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (_from.has_value()) params.emplace_back("from", std::to_string(_from.value()));
        if (_to.has_value()) params.emplace_back("to", std::to_string(_to.value()));
        if (!_outFormat.empty()) params.emplace_back("outFormat", _outFormat);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (!_fontsLocation.empty()) params.emplace_back("fontsLocation", _fontsLocation);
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
    std::string _name;
    std::string _folder;
    std::optional<int32_t> _from;
    std::optional<int32_t> _to;
    std::string _outFormat;
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
