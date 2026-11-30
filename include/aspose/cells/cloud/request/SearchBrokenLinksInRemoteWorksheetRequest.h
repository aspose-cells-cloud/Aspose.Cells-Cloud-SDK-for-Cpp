#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SearchBrokenLinksInRemoteWorksheetRequest Search broken links in the worksheet of remoted spreadsheet..
class SearchBrokenLinksInRemoteWorksheetRequest : public HttpRequest {
public:
    using ClassName = SearchBrokenLinksInRemoteWorksheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        return request;
    }

    /// The folder path where the workbook is stored.
    SearchBrokenLinksInRemoteWorksheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    SearchBrokenLinksInRemoteWorksheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SearchBrokenLinksInRemoteWorksheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SearchBrokenLinksInRemoteWorksheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/search/broken-links";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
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
    std::string _worksheet;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
