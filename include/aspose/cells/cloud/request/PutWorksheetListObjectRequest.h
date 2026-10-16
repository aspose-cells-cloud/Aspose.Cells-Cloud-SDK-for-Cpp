#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetListObjectRequest Add a ListObject in the worksheet..
class PutWorksheetListObjectRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetListObjectRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// The start row of the list range.
    PutWorksheetListObjectRequest& SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); return *this; }
    /// The start column of the list range.
    PutWorksheetListObjectRequest& SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); return *this; }
    /// The start row of the list range.
    PutWorksheetListObjectRequest& SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); return *this; }
    /// The start column of the list range.
    PutWorksheetListObjectRequest& SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetListObjectRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Indicate whether the range has headers.
    PutWorksheetListObjectRequest& SetHasHeaders(std::optional<bool> value) { _hasHeaders = std::move(value); return *this; }
    /// Indicate whether display name.
    PutWorksheetListObjectRequest& SetDisplayName(std::string value) { _displayName = std::move(value); return *this; }
    /// Indicate whether show totals.
    PutWorksheetListObjectRequest& SetShowTotals(std::optional<bool> value) { _showTotals = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetListObjectRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/listobjects";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_startRow.has_value()) params.emplace_back("startRow", std::to_string(_startRow.value()));
        if (_startColumn.has_value()) params.emplace_back("startColumn", std::to_string(_startColumn.value()));
        if (_endRow.has_value()) params.emplace_back("endRow", std::to_string(_endRow.value()));
        if (_endColumn.has_value()) params.emplace_back("endColumn", std::to_string(_endColumn.value()));
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (_hasHeaders.has_value()) params.emplace_back("hasHeaders", _hasHeaders.value() ? "true" : "false");
        if (!_displayName.empty()) params.emplace_back("displayName", _displayName);
        if (_showTotals.has_value()) params.emplace_back("showTotals", _showTotals.value() ? "true" : "false");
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
    std::optional<int32_t> _startRow;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _endRow;
    std::optional<int32_t> _endColumn;
    std::string _folder;
    std::optional<bool> _hasHeaders;
    std::string _displayName;
    std::optional<bool> _showTotals;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
