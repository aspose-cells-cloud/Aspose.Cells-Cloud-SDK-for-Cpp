#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetConditionalFormattingAreaRequest Remove cell area from conditional formatting..
class DeleteWorksheetConditionalFormattingAreaRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetConditionalFormattingAreaRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t startRow, int32_t startColumn, int32_t totalRows, int32_t totalColumns) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_startRow = startRow;
        request->_startColumn = startColumn;
        request->_totalRows = totalRows;
        request->_totalColumns = totalColumns;
        return request;
    }

    /// The folder where the file is situated.
    DeleteWorksheetConditionalFormattingAreaRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetConditionalFormattingAreaRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/conditionalFormattings/area";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("startRow", std::to_string(_startRow));
        params.emplace_back("startColumn", std::to_string(_startColumn));
        params.emplace_back("totalRows", std::to_string(_totalRows));
        params.emplace_back("totalColumns", std::to_string(_totalColumns));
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
    int32_t _startRow;
    int32_t _startColumn;
    int32_t _totalRows;
    int32_t _totalColumns;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
