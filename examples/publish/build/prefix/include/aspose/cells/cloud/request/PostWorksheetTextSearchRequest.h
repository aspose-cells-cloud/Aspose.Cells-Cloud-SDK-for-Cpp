#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetTextSearchRequest Search for text in the worksheet..
class PostWorksheetTextSearchRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetTextSearchRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& text) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_text = text;
        return request;
    }

    /// Original workbook folder.
    PostWorksheetTextSearchRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Storage name.
    PostWorksheetTextSearchRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/findText";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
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
    std::string _text;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
