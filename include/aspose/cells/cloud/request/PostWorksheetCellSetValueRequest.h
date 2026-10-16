#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetCellSetValueRequest Set cell value using cell name in the worksheet..
class PostWorksheetCellSetValueRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetCellSetValueRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellName.empty()) throw std::invalid_argument("cellName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellName = cellName;
        return request;
    }

    /// The cell value.
    PostWorksheetCellSetValueRequest& SetValue(std::string value) { _value = std::move(value); return *this; }
    /// The value type.
    PostWorksheetCellSetValueRequest& SetType(std::string value) { _type = std::move(value); return *this; }
    /// Formula for cell
    PostWorksheetCellSetValueRequest& SetFormula(std::string value) { _formula = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorksheetCellSetValueRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetCellSetValueRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/" + UrlEncode(_cellName);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_value.empty()) params.emplace_back("value", _value);
        if (!_type.empty()) params.emplace_back("type", _type);
        if (!_formula.empty()) params.emplace_back("formula", _formula);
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
    std::string _cellName;
    std::string _value;
    std::string _type;
    std::string _formula;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
