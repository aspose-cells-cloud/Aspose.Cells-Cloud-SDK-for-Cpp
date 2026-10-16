#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/PasswordRequest.h"

namespace Aspose::Cells::Cloud {

/// PutDocumentProtectFromChangesRequest Excel file write protection..
class PutDocumentProtectFromChangesRequest : public HttpRequest {
public:
    using ClassName = PutDocumentProtectFromChangesRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, std::shared_ptr<PasswordRequest> password) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (!password) throw std::invalid_argument("password must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_password = password;
        return request;
    }

    /// The folder where the file is situated.
    PutDocumentProtectFromChangesRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutDocumentProtectFromChangesRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/writeProtection";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
        if (!_password) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_password);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<PasswordRequest> _password;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
