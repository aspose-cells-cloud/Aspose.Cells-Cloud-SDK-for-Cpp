#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetCellRequest Retrieve cell data using either cell reference or method name in the worksheet..
class GetWorksheetCellRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetCellRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& cellOrMethodName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (cellOrMethodName.empty()) throw std::invalid_argument("cellOrMethodName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_cellOrMethodName = cellOrMethodName;
        return request;
    }

    /// The folder where the file is situated.
    GetWorksheetCellRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetCellRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/" + UrlEncode(_cellOrMethodName);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
    std::string _cellOrMethodName;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
