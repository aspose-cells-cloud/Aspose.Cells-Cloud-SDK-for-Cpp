#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookExportXMLRequest Export XML data from an Excel file. When there are XML Maps in an Excel file, export XML data. When there is no XML map in the Excel file, convert the Excel file to an XML file..
class PostWorkbookExportXMLRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookExportXMLRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The password needed to open an Excel file.
    PostWorkbookExportXMLRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookExportXMLRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookExportXMLRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Path to save the result. If it's a single file, the `outPath` should encompass both the filename and extension. In the case of multiple files, the `outPath` should only include the folder.
    PostWorkbookExportXMLRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// The storage name where the output file is situated.
    PostWorkbookExportXMLRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostWorkbookExportXMLRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostWorkbookExportXMLRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/exportxml";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_password.empty()) params.emplace_back("password", _password);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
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
    std::string _password;
    std::string _folder;
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
};

} // namespace Aspose::Cells::Cloud
