#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetListObjectInsertSlicerRequest Insert slicer for list object..
class PostWorksheetListObjectInsertSlicerRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetListObjectInsertSlicerRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t listObjectIndex, int32_t columnIndex, const std::string& destCellName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (destCellName.empty()) throw std::invalid_argument("destCellName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_listObjectIndex = listObjectIndex;
        request->_columnIndex = columnIndex;
        request->_destCellName = destCellName;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetListObjectInsertSlicerRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetListObjectInsertSlicerRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/listobjects/" + UrlEncode(std::to_string(_listObjectIndex)) + "/InsertSlicer";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("columnIndex", std::to_string(_columnIndex));
        params.emplace_back("destCellName", _destCellName);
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
    int32_t _listObjectIndex;
    int32_t _columnIndex;
    std::string _destCellName;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
