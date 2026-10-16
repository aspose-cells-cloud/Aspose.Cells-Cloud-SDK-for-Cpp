#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostPivotTableFieldHideItemRequest Hide a pivot field item in the PivotTable..
class PostPivotTableFieldHideItemRequest : public HttpRequest {
public:
    using ClassName = PostPivotTableFieldHideItemRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pivotTableIndex, const std::string& pivotFieldType, int32_t fieldIndex, int32_t itemIndex, bool isHide) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (pivotFieldType.empty()) throw std::invalid_argument("pivotFieldType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pivotTableIndex = pivotTableIndex;
        request->_pivotFieldType = pivotFieldType;
        request->_fieldIndex = fieldIndex;
        request->_itemIndex = itemIndex;
        request->_isHide = isHide;
        return request;
    }

    /// Whether the specific PivotTable calculate(true/false).
    PostPivotTableFieldHideItemRequest& SetNeedReCalculate(std::optional<bool> value) { _needReCalculate = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostPivotTableFieldHideItemRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostPivotTableFieldHideItemRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pivottables/" + UrlEncode(std::to_string(_pivotTableIndex)) + "/PivotField/Hide";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("pivotFieldType", _pivotFieldType);
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("itemIndex", std::to_string(_itemIndex));
        params.emplace_back("isHide", _isHide ? "true" : "false");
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
    std::string _pivotFieldType;
    int32_t _fieldIndex;
    int32_t _itemIndex;
    bool _isHide;
    std::optional<bool> _needReCalculate;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
