#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookGetSmartMarkerResultRequest Smart marker processing..
class PostWorkbookGetSmartMarkerResultRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookGetSmartMarkerResultRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The xml file full path, if empty the data is read from request body.
    PostWorkbookGetSmartMarkerResultRequest& SetXmlFile(std::string value) { _xmlFile = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookGetSmartMarkerResultRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The path to save result
    PostWorkbookGetSmartMarkerResultRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookGetSmartMarkerResultRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// The storage name where the result file is situated.
    PostWorkbookGetSmartMarkerResultRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/smartmarker";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_xmlFile.empty()) params.emplace_back("xmlFile", _xmlFile);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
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
    std::string _xmlFile;
    std::string _folder;
    std::string _outPath;
    std::string _storageName;
    std::string _outStorageName;
};

} // namespace Aspose::Cells::Cloud
