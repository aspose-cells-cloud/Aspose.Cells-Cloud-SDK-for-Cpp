#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ReplaceContentInRemoteRangeRequest Replace text in the range of remoted spreadsheet..
class ReplaceContentInRemoteRangeRequest : public HttpRequest {
public:
    using ClassName = ReplaceContentInRemoteRangeRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& searchText, const std::string& replaceText, const std::string& worksheet, const std::string& cellArea) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (searchText.empty()) throw std::invalid_argument("searchText must not be empty");
        if (replaceText.empty()) throw std::invalid_argument("replaceText must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_searchText = searchText;
        request->_replaceText = replaceText;
        request->_worksheet = worksheet;
        request->_cellArea = cellArea;
        return request;
    }

    /// The folder path where the workbook is stored.
    ReplaceContentInRemoteRangeRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    ReplaceContentInRemoteRangeRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ReplaceContentInRemoteRangeRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ReplaceContentInRemoteRangeRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/ranges/" + UrlEncode(_cellArea) + "/replace/content";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("searchText", _searchText);
        params.emplace_back("replaceText", _replaceText);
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
    std::string _searchText;
    std::string _replaceText;
    std::string _worksheet;
    std::string _cellArea;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
