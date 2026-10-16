#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostCopyWorksheetRowsRequest Copy data and formats from specific entire rows in the worksheet..
class PostCopyWorksheetRowsRequest : public HttpRequest {
public:
    using ClassName = PostCopyWorksheetRowsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t sourceRowIndex, int32_t destinationRowIndex, int32_t rowNumber) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_sourceRowIndex = sourceRowIndex;
        request->_destinationRowIndex = destinationRowIndex;
        request->_rowNumber = rowNumber;
        return request;
    }

    /// The worksheet name.
    PostCopyWorksheetRowsRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostCopyWorksheetRowsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostCopyWorksheetRowsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/rows/copy";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("sourceRowIndex", std::to_string(_sourceRowIndex));
        params.emplace_back("destinationRowIndex", std::to_string(_destinationRowIndex));
        params.emplace_back("rowNumber", std::to_string(_rowNumber));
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
    int32_t _sourceRowIndex;
    int32_t _destinationRowIndex;
    int32_t _rowNumber;
    std::string _worksheet;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
