#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CopyOptions.h"

namespace Aspose::Cells::Cloud {

/// PostCopyWorksheetRequest Copy contents and formats from another worksheet..
class PostCopyWorksheetRequest : public HttpRequest {
public:
    using ClassName = PostCopyWorksheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& sourceSheet, std::shared_ptr<CopyOptions> options) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (sourceSheet.empty()) throw std::invalid_argument("sourceSheet must not be empty");
        if (!options) throw std::invalid_argument("options must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_sourceSheet = sourceSheet;
        request->_options = options;
        return request;
    }

    /// source Workbook.
    PostCopyWorksheetRequest& SetSourceWorkbook(std::string value) { _sourceWorkbook = std::move(value); return *this; }
    /// Original workbook folder.
    PostCopyWorksheetRequest& SetSourceFolder(std::string value) { _sourceFolder = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostCopyWorksheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostCopyWorksheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/copy";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("sourceSheet", _sourceSheet);
        if (!_sourceWorkbook.empty()) params.emplace_back("sourceWorkbook", _sourceWorkbook);
        if (!_sourceFolder.empty()) params.emplace_back("sourceFolder", _sourceFolder);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_options) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_options);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::string _sourceSheet;
    std::shared_ptr<CopyOptions> _options;
    std::string _sourceWorkbook;
    std::string _sourceFolder;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
