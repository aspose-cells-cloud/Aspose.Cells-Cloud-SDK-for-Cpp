#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutVerticalPageBreakRequest Add a vertical page break in the worksheet..
class PutVerticalPageBreakRequest : public HttpRequest {
public:
    using ClassName = PutVerticalPageBreakRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Cell name
    PutVerticalPageBreakRequest& SetCellname(std::string value) { _cellname = std::move(value); return *this; }
    /// Column index, zero based.
    PutVerticalPageBreakRequest& SetColumn(std::optional<int32_t> value) { _column = std::move(value); return *this; }
    /// Row index, zero based.
    PutVerticalPageBreakRequest& SetRow(std::optional<int32_t> value) { _row = std::move(value); return *this; }
    /// Start row index, zero based.
    PutVerticalPageBreakRequest& SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); return *this; }
    /// End row index, zero based.
    PutVerticalPageBreakRequest& SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutVerticalPageBreakRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutVerticalPageBreakRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/verticalpagebreaks";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_cellname.empty()) params.emplace_back("cellname", _cellname);
        if (_column.has_value()) params.emplace_back("column", std::to_string(_column.value()));
        if (_row.has_value()) params.emplace_back("row", std::to_string(_row.value()));
        if (_startRow.has_value()) params.emplace_back("startRow", std::to_string(_startRow.value()));
        if (_endRow.has_value()) params.emplace_back("endRow", std::to_string(_endRow.value()));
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
    std::string _cellname;
    std::optional<int32_t> _column;
    std::optional<int32_t> _row;
    std::optional<int32_t> _startRow;
    std::optional<int32_t> _endRow;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
