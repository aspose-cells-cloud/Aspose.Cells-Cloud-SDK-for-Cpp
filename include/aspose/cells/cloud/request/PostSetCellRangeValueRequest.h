#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostSetCellRangeValueRequest Set the value of the range in the worksheet..
class PostSetCellRangeValueRequest : public HttpRequest {
public:
    using ClassName = PostSetCellRangeValueRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellarea, const std::string& value, const std::string& type) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellarea.empty()) throw std::invalid_argument("cellarea must not be empty");
        if (value.empty()) throw std::invalid_argument("value must not be empty");
        if (type.empty()) throw std::invalid_argument("type must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellarea = cellarea;
        request->_value = value;
        request->_type = type;
        return request;
    }

    /// The folder where the file is situated.
    PostSetCellRangeValueRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostSetCellRangeValueRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("cellarea", _cellarea);
        params.emplace_back("value", _value);
        params.emplace_back("type", _type);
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
    std::string _cellarea;
    std::string _value;
    std::string _type;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
