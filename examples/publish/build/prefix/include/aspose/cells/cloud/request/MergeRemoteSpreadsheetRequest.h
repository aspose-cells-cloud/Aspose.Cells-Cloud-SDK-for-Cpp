#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// MergeRemoteSpreadsheetRequest Merge a spreadsheet file into other spreadsheet in cloud storage, and output a specified format file..
class MergeRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = MergeRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& mergedSpreadsheet) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (mergedSpreadsheet.empty()) throw std::invalid_argument("mergedSpreadsheet must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_mergedSpreadsheet = mergedSpreadsheet;
        return request;
    }

    /// The folder path where the workbook is stored.
    MergeRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The out file format.
    MergeRemoteSpreadsheetRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }
    /// Whether to combine all data into a single worksheet.
    MergeRemoteSpreadsheetRequest& SetMergeInOneSheet(std::optional<bool> value) { _mergeInOneSheet = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    MergeRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    MergeRemoteSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    MergeRemoteSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    MergeRemoteSpreadsheetRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    MergeRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    MergeRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/merge/spreadsheet";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("mergedSpreadsheet", _mergedSpreadsheet);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_outFormat.empty()) params.emplace_back("outFormat", _outFormat);
        if (_mergeInOneSheet.has_value()) params.emplace_back("mergeInOneSheet", _mergeInOneSheet.value() ? "true" : "false");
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
    std::string _mergedSpreadsheet;
    std::string _folder;
    std::string _outFormat;
    std::optional<bool> _mergeInOneSheet;
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
