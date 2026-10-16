#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ListColumn.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetListColumnRequest Update list column in list object..
class PostWorksheetListColumnRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetListColumnRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t listObjectIndex, int32_t columnIndex, std::shared_ptr<ListColumn> listColumn) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!listColumn) throw std::invalid_argument("listColumn must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_listObjectIndex = listObjectIndex;
        request->_columnIndex = columnIndex;
        request->_listColumn = listColumn;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetListColumnRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetListColumnRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/listobjects/" + UrlEncode(std::to_string(_listObjectIndex)) + "/listcolumns/" + UrlEncode(std::to_string(_columnIndex));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_listColumn) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_listColumn);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _listObjectIndex;
    int32_t _columnIndex;
    std::shared_ptr<ListColumn> _listColumn;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
