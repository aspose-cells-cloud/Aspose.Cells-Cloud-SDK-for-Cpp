#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetRowsRequest Retrieve descriptions of rows in the worksheet..
class GetWorksheetRowsRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetRowsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Row offset.
    GetWorksheetRowsRequest& SetOffset(std::optional<int32_t> value) { _offset = std::move(value); return *this; }
    /// Display rows number.
    GetWorksheetRowsRequest& SetCount(std::optional<int32_t> value) { _count = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorksheetRowsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetRowsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/rows/";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_offset.has_value()) params.emplace_back("offset", std::to_string(_offset.value()));
        if (_count.has_value()) params.emplace_back("count", std::to_string(_count.value()));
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
    std::optional<int32_t> _offset;
    std::optional<int32_t> _count;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
