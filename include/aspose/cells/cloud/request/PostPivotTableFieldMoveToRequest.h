#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostPivotTableFieldMoveToRequest Move a pivot field in the PivotTable..
class PostPivotTableFieldMoveToRequest : public HttpRequest {
public:
    using ClassName = PostPivotTableFieldMoveToRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex, int32_t fieldIndex, const std::string& from, const std::string& to) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (from.empty()) throw std::invalid_argument("from must not be empty");
        if (to.empty()) throw std::invalid_argument("to must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        request->_fieldIndex = fieldIndex;
        request->_from = from;
        request->_to = to;
        return request;
    }

    /// The folder where the file is situated.
    PostPivotTableFieldMoveToRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostPivotTableFieldMoveToRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/PivotField/Move";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("from", _from);
        params.emplace_back("to", _to);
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
    std::string _from;
    std::string _to;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
