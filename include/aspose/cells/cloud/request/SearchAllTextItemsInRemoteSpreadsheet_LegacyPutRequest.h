#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest Deprecated PUT route for SearchAllTextItemsInRemoteSpreadsheet. This endpoint exists only for backward compatibility with clients that used the PUT verb on this read-only route. It will be removed in a future major version..
class SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest : public HttpRequest {
public:
    using ClassName = SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& folder) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (folder.empty()) throw std::invalid_argument("folder must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_folder = folder;
        return request;
    }

    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SearchAllTextItemsInRemoteSpreadsheet_LegacyPutRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/search/content/all-textitems";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("folder", _folder);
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
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
