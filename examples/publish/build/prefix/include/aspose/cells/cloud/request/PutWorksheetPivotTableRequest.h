#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetPivotTableRequest Add a PivotTable in the worksheet..
class PutWorksheetPivotTableRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetPivotTableRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// The folder where the file is situated.
    PutWorksheetPivotTableRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The data for the new PivotTable cache.
    PutWorksheetPivotTableRequest& SetSourceData(std::string value) { _sourceData = std::move(value); return *this; }
    /// The cell in the upper-left corner of the destination range for the PivotTable report.
    PutWorksheetPivotTableRequest& SetDestCellName(std::string value) { _destCellName = std::move(value); return *this; }
    /// The name of the new PivotTable.
    PutWorksheetPivotTableRequest& SetTableName(std::string value) { _tableName = std::move(value); return *this; }
    /// Indicates whether using same data source when another existing PivotTable has used this data source. If the property is true, it will save memory.
    PutWorksheetPivotTableRequest& SetUseSameSource(std::optional<bool> value) { _useSameSource = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetPivotTableRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_sourceData.empty()) params.emplace_back("sourceData", _sourceData);
        if (!_destCellName.empty()) params.emplace_back("destCellName", _destCellName);
        if (!_tableName.empty()) params.emplace_back("tableName", _tableName);
        if (_useSameSource.has_value()) params.emplace_back("useSameSource", _useSameSource.value() ? "true" : "false");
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
    std::string _folder;
    std::string _sourceData;
    std::string _destCellName;
    std::string _tableName;
    std::optional<bool> _useSameSource;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
