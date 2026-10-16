#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetPivotTableFilterRequest Delete a pivot filter in the PivotTable..
class DeleteWorksheetPivotTableFilterRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetPivotTableFilterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex, int32_t fieldIndex) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        request->_fieldIndex = fieldIndex;
        return request;
    }

    /// Whether the specific PivotTable calculate(true/false).
    DeleteWorksheetPivotTableFilterRequest& SetNeedReCalculate(std::optional<bool> value) { _needReCalculate = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteWorksheetPivotTableFilterRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetPivotTableFilterRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/PivotFilters/" + UrlEncode(std::to_string(_fieldIndex));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_needReCalculate.has_value()) params.emplace_back("needReCalculate", _needReCalculate.value() ? "true" : "false");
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
    int32_t _fieldIndex;
    std::optional<bool> _needReCalculate;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
