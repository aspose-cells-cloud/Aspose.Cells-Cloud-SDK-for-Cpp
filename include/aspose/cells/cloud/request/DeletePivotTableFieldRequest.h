#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/PivotTableFieldRequest.h"

namespace Aspose::Cells::Cloud {

/// DeletePivotTableFieldRequest Delete a pivot field in the PivotTable..
class DeletePivotTableFieldRequest : public HttpRequest {
public:
    using ClassName = DeletePivotTableFieldRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex, const std::string& pivotFieldType, std::shared_ptr<PivotTableFieldRequest> pivotTableFieldRequest) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (pivotFieldType.empty()) throw std::invalid_argument("pivotFieldType must not be empty");
        if (!pivotTableFieldRequest) throw std::invalid_argument("pivotTableFieldRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        request->_pivotFieldType = pivotFieldType;
        request->_pivotTableFieldRequest = pivotTableFieldRequest;
        return request;
    }

    /// The folder where the file is situated.
    DeletePivotTableFieldRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeletePivotTableFieldRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/PivotField";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("pivotFieldType", _pivotFieldType);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_pivotTableFieldRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_pivotTableFieldRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _pivotTableIndex;
    std::string _pivotFieldType;
    std::shared_ptr<PivotTableFieldRequest> _pivotTableFieldRequest;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
