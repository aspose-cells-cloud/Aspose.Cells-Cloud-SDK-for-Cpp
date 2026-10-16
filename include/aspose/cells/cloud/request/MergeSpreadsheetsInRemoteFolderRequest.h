#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// MergeSpreadsheetsInRemoteFolderRequest Merge spreadsheet files in folder of cloud storage into a specified format file..
class MergeSpreadsheetsInRemoteFolderRequest : public HttpRequest {
public:
    using ClassName = MergeSpreadsheetsInRemoteFolderRequest;

    static std::shared_ptr<ClassName> Create(const std::string& folder) {
        if (folder.empty()) throw std::invalid_argument("folder must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_folder = folder;
        return request;
    }

    MergeSpreadsheetsInRemoteFolderRequest& SetFileMatchExpression(std::string value) { _fileMatchExpression = std::move(value); return *this; }
    /// The out file format.
    MergeSpreadsheetsInRemoteFolderRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }
    /// Whether to combine all data into a single worksheet.
    MergeSpreadsheetsInRemoteFolderRequest& SetMergeInOneSheet(std::optional<bool> value) { _mergeInOneSheet = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    MergeSpreadsheetsInRemoteFolderRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    MergeSpreadsheetsInRemoteFolderRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    MergeSpreadsheetsInRemoteFolderRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    MergeSpreadsheetsInRemoteFolderRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    MergeSpreadsheetsInRemoteFolderRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    MergeSpreadsheetsInRemoteFolderRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/merge/remote-spreadsheets";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("folder", _folder);
        if (!_fileMatchExpression.empty()) params.emplace_back("fileMatchExpression", _fileMatchExpression);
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
    std::string _folder;
    std::string _fileMatchExpression;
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
