#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostCopyWorksheetColumnsRequest Copy data from source columns to destination columns in the worksheet..
class PostCopyWorksheetColumnsRequest : public HttpRequest {
public:
    using ClassName = PostCopyWorksheetColumnsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t sourceColumnIndex, int32_t destinationColumnIndex, int32_t columnNumber) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_sourceColumnIndex = sourceColumnIndex;
        request->_destinationColumnIndex = destinationColumnIndex;
        request->_columnNumber = columnNumber;
        return request;
    }

    /// The destination worksheet name.
    PostCopyWorksheetColumnsRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostCopyWorksheetColumnsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostCopyWorksheetColumnsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/columns/copy";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("sourceColumnIndex", std::to_string(_sourceColumnIndex));
        params.emplace_back("destinationColumnIndex", std::to_string(_destinationColumnIndex));
        params.emplace_back("columnNumber", std::to_string(_columnNumber));
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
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
    int32_t _sourceColumnIndex;
    int32_t _destinationColumnIndex;
    int32_t _columnNumber;
    std::string _worksheet;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
