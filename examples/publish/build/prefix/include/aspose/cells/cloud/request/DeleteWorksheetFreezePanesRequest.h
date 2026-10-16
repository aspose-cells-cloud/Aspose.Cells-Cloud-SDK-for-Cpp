#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetFreezePanesRequest Unfreeze panes in worksheet..
class DeleteWorksheetFreezePanesRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetFreezePanesRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t row, int32_t column, int32_t freezedRows, int32_t freezedColumns) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_row = row;
        request->_column = column;
        request->_freezedRows = freezedRows;
        request->_freezedColumns = freezedColumns;
        return request;
    }

    /// The folder where the file is situated.
    DeleteWorksheetFreezePanesRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetFreezePanesRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/freezepanes";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("row", std::to_string(_row));
        params.emplace_back("column", std::to_string(_column));
        params.emplace_back("freezedRows", std::to_string(_freezedRows));
        params.emplace_back("freezedColumns", std::to_string(_freezedColumns));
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
    int32_t _row;
    int32_t _column;
    int32_t _freezedRows;
    int32_t _freezedColumns;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
