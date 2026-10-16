#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ImportXMLRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookImportXMLRequest Import an XML data file into an Excel file. The XML data file can either be a cloud file or data from an HTTP URI..
class PostWorkbookImportXMLRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookImportXMLRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, std::shared_ptr<ImportXMLRequest> importXMLRequest) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (!importXMLRequest) throw std::invalid_argument("importXMLRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_importXMLRequest = importXMLRequest;
        return request;
    }

    /// The password needed to open an Excel file.
    PostWorkbookImportXMLRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookImportXMLRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookImportXMLRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Path to save the result. If it's a single file, the `outPath` should encompass both the filename and extension. In the case of multiple files, the `outPath` should only include the folder.
    PostWorkbookImportXMLRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// The storage name where the output file is situated.
    PostWorkbookImportXMLRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostWorkbookImportXMLRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostWorkbookImportXMLRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/importxml";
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
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_importXMLRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_importXMLRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<ImportXMLRequest> _importXMLRequest;
    std::string _password;
    std::string _folder;
    std::string _storageName;
    std::string _outPath;
    std::string _outStorageName;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
};

} // namespace Aspose::Cells::Cloud
