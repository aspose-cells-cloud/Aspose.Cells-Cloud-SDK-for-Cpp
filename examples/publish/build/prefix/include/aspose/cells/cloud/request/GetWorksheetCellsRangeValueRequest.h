#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetCellsRangeValueRequest Retrieve the values of cells within the specified range..
class GetWorksheetCellsRangeValueRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetCellsRangeValueRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// The range name.
    GetWorksheetCellsRangeValueRequest& SetNamerange(std::string value) { _namerange = std::move(value); return *this; }
    /// Gets the index of the first row of the range.
    GetWorksheetCellsRangeValueRequest& SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); return *this; }
    /// Gets the index of the first columnn of the range.
    GetWorksheetCellsRangeValueRequest& SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); return *this; }
    /// Gets the count of rows in the range.
    GetWorksheetCellsRangeValueRequest& SetRowCount(std::optional<int32_t> value) { _rowCount = std::move(value); return *this; }
    /// Gets the count of columns in the range.
    GetWorksheetCellsRangeValueRequest& SetColumnCount(std::optional<int32_t> value) { _columnCount = std::move(value); return *this; }
    /// Original workbook folder.
    GetWorksheetCellsRangeValueRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Storage name.
    GetWorksheetCellsRangeValueRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/ranges/value";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_namerange.empty()) params.emplace_back("namerange", _namerange);
        if (_firstRow.has_value()) params.emplace_back("firstRow", std::to_string(_firstRow.value()));
        if (_firstColumn.has_value()) params.emplace_back("firstColumn", std::to_string(_firstColumn.value()));
        if (_rowCount.has_value()) params.emplace_back("rowCount", std::to_string(_rowCount.value()));
        if (_columnCount.has_value()) params.emplace_back("columnCount", std::to_string(_columnCount.value()));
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
    std::string _namerange;
    std::optional<int32_t> _firstRow;
    std::optional<int32_t> _firstColumn;
    std::optional<int32_t> _rowCount;
    std::optional<int32_t> _columnCount;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
