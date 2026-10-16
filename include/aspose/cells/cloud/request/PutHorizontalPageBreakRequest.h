#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutHorizontalPageBreakRequest Add a horizontal page breaks in the worksheet..
class PutHorizontalPageBreakRequest : public HttpRequest {
public:
    using ClassName = PutHorizontalPageBreakRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Cell name
    PutHorizontalPageBreakRequest& SetCellname(std::string value) { _cellname = std::move(value); return *this; }
    /// Row index, zero based.
    PutHorizontalPageBreakRequest& SetRow(std::optional<int32_t> value) { _row = std::move(value); return *this; }
    /// Column index, zero based.
    PutHorizontalPageBreakRequest& SetColumn(std::optional<int32_t> value) { _column = std::move(value); return *this; }
    /// Start column index, zero based.
    PutHorizontalPageBreakRequest& SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); return *this; }
    /// End column index, zero based.
    PutHorizontalPageBreakRequest& SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutHorizontalPageBreakRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutHorizontalPageBreakRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/horizontalpagebreaks";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_cellname.empty()) params.emplace_back("cellname", _cellname);
        if (_row.has_value()) params.emplace_back("row", std::to_string(_row.value()));
        if (_column.has_value()) params.emplace_back("column", std::to_string(_column.value()));
        if (_startColumn.has_value()) params.emplace_back("startColumn", std::to_string(_startColumn.value()));
        if (_endColumn.has_value()) params.emplace_back("endColumn", std::to_string(_endColumn.value()));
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
    std::optional<int32_t> _row;
    std::optional<int32_t> _column;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _endColumn;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
