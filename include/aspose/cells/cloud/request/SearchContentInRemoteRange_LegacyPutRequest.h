#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SearchContentInRemoteRange_LegacyPutRequest Deprecated PUT route for SearchContentInRemoteRange. This endpoint exists only for backward compatibility with clients that used the PUT verb on this read-only route. It will be removed in a future major version..
class SearchContentInRemoteRange_LegacyPutRequest : public HttpRequest {
public:
    using ClassName = SearchContentInRemoteRange_LegacyPutRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet, const std::string& cellArea, const std::string& searchText) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        if (searchText.empty()) throw std::invalid_argument("searchText must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        request->_cellArea = cellArea;
        request->_searchText = searchText;
        return request;
    }

    /// Ignore the text case of the search. Default is true.
    SearchContentInRemoteRange_LegacyPutRequest& SetIgnoringCase(std::optional<bool> value) { _ignoringCase = std::move(value); return *this; }
    /// The folder path where the workbook is stored.
    SearchContentInRemoteRange_LegacyPutRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    SearchContentInRemoteRange_LegacyPutRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SearchContentInRemoteRange_LegacyPutRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SearchContentInRemoteRange_LegacyPutRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/ranges/" + UrlEncode(_cellArea) + "/search/content";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("searchText", _searchText);
        if (_ignoringCase.has_value()) params.emplace_back("ignoringCase", _ignoringCase.value() ? "true" : "false");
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
    std::string _cellArea;
    std::string _searchText;
    std::optional<bool> _ignoringCase;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
