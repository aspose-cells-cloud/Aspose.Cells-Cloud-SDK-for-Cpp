#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetDocumentPropertyRequest Get Excel property by name..
class GetDocumentPropertyRequest : public HttpRequest {
public:
    using ClassName = GetDocumentPropertyRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& propertyName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (propertyName.empty()) throw std::invalid_argument("propertyName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_propertyName = propertyName;
        return request;
    }

    /// The folder where the file is situated.
    GetDocumentPropertyRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetDocumentPropertyRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/documentproperties/" + UrlEncode(_propertyName);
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
    std::string _propertyName;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
