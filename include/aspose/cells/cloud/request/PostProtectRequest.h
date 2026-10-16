#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/ProtectWorkbookRequest.h"

namespace Aspose::Cells::Cloud {

/// PostProtectRequest Excel files encryption..
class PostProtectRequest : public HttpRequest {
public:
    using ClassName = PostProtectRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, std::shared_ptr<ProtectWorkbookRequest> protectWorkbookRequest) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (!protectWorkbookRequest) throw std::invalid_argument("protectWorkbookRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_protectWorkbookRequest = protectWorkbookRequest;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, std::shared_ptr<ProtectWorkbookRequest> protectWorkbookRequest) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (!protectWorkbookRequest) throw std::invalid_argument("protectWorkbookRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_protectWorkbookRequest = protectWorkbookRequest;
        return request;
    }

    /// The password needed to open an Excel file.
    PostProtectRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostProtectRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/protect";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_password.empty()) params.emplace_back("password", _password);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "multipart/form-data");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        MultipartForm form;
        form.push_back({"File", _file, true, _fileData, _fileFileName});
        nlohmann::json bodyJson; to_json(bodyJson, *_protectWorkbookRequest); form.push_back({"protectWorkbookRequest", bodyJson.dump(), false});
        return form;
    }

private:
    std::string _file;
    std::shared_ptr<ProtectWorkbookRequest> _protectWorkbookRequest;
    std::string _password;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
