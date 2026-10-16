#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutChangeVisibilityWorksheetRequest Change worksheet visibility in the workbook..
class PutChangeVisibilityWorksheetRequest : public HttpRequest {
public:
    using ClassName = PutChangeVisibilityWorksheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, bool isVisible) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_isVisible = isVisible;
        return request;
    }

    /// The folder where the file is situated.
    PutChangeVisibilityWorksheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutChangeVisibilityWorksheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/visible";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("isVisible", _isVisible ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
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
    std::string _sheetName;
    bool _isVisible;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
