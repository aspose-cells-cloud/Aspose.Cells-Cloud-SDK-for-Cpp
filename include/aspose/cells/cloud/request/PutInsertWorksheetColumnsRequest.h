#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutInsertWorksheetColumnsRequest Insert worksheet columns in the worksheet..
class PutInsertWorksheetColumnsRequest : public HttpRequest {
public:
    using ClassName = PutInsertWorksheetColumnsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t columnIndex, int32_t columns) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_columnIndex = columnIndex;
        request->_columns = columns;
        return request;
    }

    /// Indicates if references in other worksheets will be updated.
    PutInsertWorksheetColumnsRequest& SetUpdateReference(std::optional<bool> value) { _updateReference = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutInsertWorksheetColumnsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutInsertWorksheetColumnsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/columns/" + UrlEncode(std::to_string(_columnIndex));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("columns", std::to_string(_columns));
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
    int32_t _columnIndex;
    int32_t _columns;
    std::optional<bool> _updateReference;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
