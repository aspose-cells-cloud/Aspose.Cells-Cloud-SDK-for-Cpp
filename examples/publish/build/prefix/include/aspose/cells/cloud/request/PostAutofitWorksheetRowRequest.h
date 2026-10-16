#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostAutofitWorksheetRowRequest Autofit a row in the worksheet..
class PostAutofitWorksheetRowRequest : public HttpRequest {
public:
    using ClassName = PostAutofitWorksheetRowRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t rowIndex) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_rowIndex = rowIndex;
        return request;
    }

    /// The first column index.
    PostAutofitWorksheetRowRequest& SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); return *this; }
    /// The last column index.
    PostAutofitWorksheetRowRequest& SetLastColumn(std::optional<int32_t> value) { _lastColumn = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostAutofitWorksheetRowRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostAutofitWorksheetRowRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    PostAutofitWorksheetRowRequest& SetRowCount(std::optional<int32_t> value) { _rowCount = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autofitrow";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("rowIndex", std::to_string(_rowIndex));
        if (_firstColumn.has_value()) params.emplace_back("firstColumn", std::to_string(_firstColumn.value()));
        if (_lastColumn.has_value()) params.emplace_back("lastColumn", std::to_string(_lastColumn.value()));
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (_rowCount.has_value()) params.emplace_back("rowCount", std::to_string(_rowCount.value()));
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
    int32_t _rowIndex;
    std::optional<int32_t> _firstColumn;
    std::optional<int32_t> _lastColumn;
    std::string _folder;
    std::string _storageName;
    std::optional<int32_t> _rowCount;
};

} // namespace Aspose::Cells::Cloud
