#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// AcceptAllRevisionsInRemoteSpreadsheetRequest Accepts all tracked changes (revisions) in a remote spreadsheet..
class AcceptAllRevisionsInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = AcceptAllRevisionsInRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The folder path where the workbook is stored.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    AcceptAllRevisionsInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/accept-all-revisions";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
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
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
