#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/WorkbookEncryptionRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteDecryptWorkbookRequest Excel files decryption..
class DeleteDecryptWorkbookRequest : public HttpRequest {
public:
    using ClassName = DeleteDecryptWorkbookRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, std::shared_ptr<WorkbookEncryptionRequest> encryption) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (!encryption) throw std::invalid_argument("encryption must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_encryption = encryption;
        return request;
    }

    /// The folder where the file is situated.
    DeleteDecryptWorkbookRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteDecryptWorkbookRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/encryption";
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
        if (!_encryption) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_encryption);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<WorkbookEncryptionRequest> _encryption;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
