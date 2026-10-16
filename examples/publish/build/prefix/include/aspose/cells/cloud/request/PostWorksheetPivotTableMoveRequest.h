#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetPivotTableMoveRequest Move PivotTable in the worksheet..
class PostWorksheetPivotTableMoveRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetPivotTableMoveRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        return request;
    }

    /// Row index.
    PostWorksheetPivotTableMoveRequest& SetRow(std::optional<int32_t> value) { _row = std::move(value); return *this; }
    /// Column index.
    PostWorksheetPivotTableMoveRequest& SetColumn(std::optional<int32_t> value) { _column = std::move(value); return *this; }
    /// The dest cell name.
    PostWorksheetPivotTableMoveRequest& SetDestCellName(std::string value) { _destCellName = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorksheetPivotTableMoveRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetPivotTableMoveRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/Move";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_row.has_value()) params.emplace_back("row", std::to_string(_row.value()));
        if (_column.has_value()) params.emplace_back("column", std::to_string(_column.value()));
        if (!_destCellName.empty()) params.emplace_back("destCellName", _destCellName);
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
    int32_t _pivotTableIndex;
    std::optional<int32_t> _row;
    std::optional<int32_t> _column;
    std::string _destCellName;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
