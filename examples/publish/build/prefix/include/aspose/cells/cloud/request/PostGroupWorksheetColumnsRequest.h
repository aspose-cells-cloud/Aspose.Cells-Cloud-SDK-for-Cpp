#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostGroupWorksheetColumnsRequest Group worksheet columns in the worksheet..
class PostGroupWorksheetColumnsRequest : public HttpRequest {
public:
    using ClassName = PostGroupWorksheetColumnsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t firstIndex, int32_t lastIndex) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_firstIndex = firstIndex;
        request->_lastIndex = lastIndex;
        return request;
    }

    /// columns visible state
    PostGroupWorksheetColumnsRequest& SetHide(std::optional<bool> value) { _hide = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostGroupWorksheetColumnsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostGroupWorksheetColumnsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/columns/group";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("firstIndex", std::to_string(_firstIndex));
        params.emplace_back("lastIndex", std::to_string(_lastIndex));
        if (_hide.has_value()) params.emplace_back("hide", _hide.value() ? "true" : "false");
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
    int32_t _firstIndex;
    int32_t _lastIndex;
    std::optional<bool> _hide;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
