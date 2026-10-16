#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetPivotTableFieldRequest Retrieve descriptions of pivot fields in the PivotTable..
class GetPivotTableFieldRequest : public HttpRequest {
public:
    using ClassName = GetPivotTableFieldRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex, int32_t pivotFieldIndex, const std::string& pivotFieldType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (pivotFieldType.empty()) throw std::invalid_argument("pivotFieldType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        request->_pivotFieldIndex = pivotFieldIndex;
        request->_pivotFieldType = pivotFieldType;
        return request;
    }

    /// The folder where the file is situated.
    GetPivotTableFieldRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetPivotTableFieldRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/PivotField";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("pivotFieldIndex", std::to_string(_pivotFieldIndex));
        params.emplace_back("pivotFieldType", _pivotFieldType);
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
    int32_t _pivotFieldIndex;
    std::string _pivotFieldType;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
