#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorkbookCreateRequest Create a new workbook using different methods..
class PutWorkbookCreateRequest : public HttpRequest {
public:
    using ClassName = PutWorkbookCreateRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The template file, if the data not provided default workbook is created.
    PutWorkbookCreateRequest& SetTemplateFile(std::string value) { _templateFile = std::move(value); return *this; }
    /// Smart marker data file, if the data not provided the request content is checked for the data.
    PutWorkbookCreateRequest& SetDataFile(std::string value) { _dataFile = std::move(value); return *this; }
    /// Specifies whether to write over targer file.
    PutWorkbookCreateRequest& SetIsWriteOver(std::optional<bool> value) { _isWriteOver = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorkbookCreateRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorkbookCreateRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    PutWorkbookCreateRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_templateFile.empty()) params.emplace_back("templateFile", _templateFile);
        if (!_dataFile.empty()) params.emplace_back("dataFile", _dataFile);
        if (_isWriteOver.has_value()) params.emplace_back("isWriteOver", _isWriteOver.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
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
    std::string _templateFile;
    std::string _dataFile;
    std::optional<bool> _isWriteOver;
    std::string _folder;
    std::string _storageName;
    std::optional<bool> _checkExcelRestriction;
};

} // namespace Aspose::Cells::Cloud
