#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetRowsRequest Delete several rows in the worksheet..
class DeleteWorksheetRowsRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetRowsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t startrow) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_startrow = startrow;
        return request;
    }

    /// Number of rows to be operated.
    DeleteWorksheetRowsRequest& SetTotalRows(std::optional<int32_t> value) { _totalRows = std::move(value); return *this; }
    /// Indicates if update references in other worksheets.
    DeleteWorksheetRowsRequest& SetUpdateReference(std::optional<bool> value) { _updateReference = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteWorksheetRowsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetRowsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/rows/";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("startrow", std::to_string(_startrow));
        if (_totalRows.has_value()) params.emplace_back("totalRows", std::to_string(_totalRows.value()));
        if (_updateReference.has_value()) params.emplace_back("updateReference", _updateReference.value() ? "true" : "false");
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
    int32_t _startrow;
    std::optional<int32_t> _totalRows;
    std::optional<bool> _updateReference;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
