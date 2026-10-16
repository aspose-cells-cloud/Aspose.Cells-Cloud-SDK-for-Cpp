#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetCellsRangeValueRequest Assign a value to the range; if necessary, the value will be converted to another data type, and the cell's number format will be reset..
class PostWorksheetCellsRangeValueRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetCellsRangeValueRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, std::shared_ptr<Range> range, const std::string& value) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!range) throw std::invalid_argument("range must not be null");
        if (value.empty()) throw std::invalid_argument("Value must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_value = value;
        return request;
    }

    /// True: converted to other data type if appropriate.
    PostWorksheetCellsRangeValueRequest& SetIsConverted(std::optional<bool> value) { _isConverted = std::move(value); return *this; }
    /// True: set the number format to cell's style when converting to other data type.
    PostWorksheetCellsRangeValueRequest& SetSetStyle(std::optional<bool> value) { _setStyle = std::move(value); return *this; }
    /// Original workbook folder.
    PostWorksheetCellsRangeValueRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Storage name.
    PostWorksheetCellsRangeValueRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/ranges/value";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("Value", _value);
        if (_isConverted.has_value()) params.emplace_back("isConverted", _isConverted.value() ? "true" : "false");
        if (_setStyle.has_value()) params.emplace_back("setStyle", _setStyle.value() ? "true" : "false");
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
        if (!_range) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_range);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::shared_ptr<Range> _range;
    std::string _value;
    std::optional<bool> _isConverted;
    std::optional<bool> _setStyle;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
