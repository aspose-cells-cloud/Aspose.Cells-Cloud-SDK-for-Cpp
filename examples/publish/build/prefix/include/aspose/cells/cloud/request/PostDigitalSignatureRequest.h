#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostDigitalSignatureRequest Excel file digital signature..
class PostDigitalSignatureRequest : public HttpRequest {
public:
    using ClassName = PostDigitalSignatureRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& digitalsignaturefile, const std::string& password) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (digitalsignaturefile.empty()) throw std::invalid_argument("digitalsignaturefile must not be empty");
        if (password.empty()) throw std::invalid_argument("password must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_digitalsignaturefile = digitalsignaturefile;
        request->_password = password;
        return request;
    }

    /// The folder where the file is situated.
    PostDigitalSignatureRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostDigitalSignatureRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/digitalsignature";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("digitalsignaturefile", _digitalsignaturefile);
        params.emplace_back("password", _password);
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
    std::string _digitalsignaturefile;
    std::string _password;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
