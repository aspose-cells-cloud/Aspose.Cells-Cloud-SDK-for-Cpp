#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteDocumentPropertyRequest Delete an Excel property..
class DeleteDocumentPropertyRequest : public HttpRequest {
public:
    using ClassName = DeleteDocumentPropertyRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& propertyName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (propertyName.empty()) throw std::invalid_argument("propertyName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_propertyName = propertyName;
        return request;
    }

    DeleteDocumentPropertyRequest& SetType(std::string value) { _type = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteDocumentPropertyRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteDocumentPropertyRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/documentproperties/" + UrlEncode(_propertyName);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_type.empty()) params.emplace_back("type", _type);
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
    std::string _type;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
