#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostCopyCellIntoCellRequest Copy data from a source cell to a destination cell in the worksheet..
class PostCopyCellIntoCellRequest : public HttpRequest {
public:
    using ClassName = PostCopyCellIntoCellRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& destCellName, const std::string& sheetName, const std::string& worksheet) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (destCellName.empty()) throw std::invalid_argument("destCellName must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_destCellName = destCellName;
        request->_sheetName = sheetName;
        request->_worksheet = worksheet;
        return request;
    }

    /// The source cell name.
    PostCopyCellIntoCellRequest& SetCellname(std::string value) { _cellname = std::move(value); return *this; }
    /// The source row index.
    PostCopyCellIntoCellRequest& SetRow(std::optional<int32_t> value) { _row = std::move(value); return *this; }
    /// The source column index.
    PostCopyCellIntoCellRequest& SetColumn(std::optional<int32_t> value) { _column = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostCopyCellIntoCellRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostCopyCellIntoCellRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/" + UrlEncode(_destCellName) + "/copy";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet", _worksheet);
        if (!_cellname.empty()) params.emplace_back("cellname", _cellname);
        if (_row.has_value()) params.emplace_back("row", std::to_string(_row.value()));
        if (_column.has_value()) params.emplace_back("column", std::to_string(_column.value()));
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
    std::string _destCellName;
    std::string _sheetName;
    std::string _worksheet;
    std::string _cellname;
    std::optional<int32_t> _row;
    std::optional<int32_t> _column;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
