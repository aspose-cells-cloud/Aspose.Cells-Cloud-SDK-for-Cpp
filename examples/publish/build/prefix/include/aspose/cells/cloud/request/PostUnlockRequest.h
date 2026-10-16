#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostUnlockRequest Unlock Excel files..
class PostUnlockRequest : public HttpRequest {
public:
    using ClassName = PostUnlockRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& password) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (password.empty()) throw std::invalid_argument("password must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_password = password;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& password) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (password.empty()) throw std::invalid_argument("password must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_password = password;
        return request;
    }

    /// File to upload (as in-memory bytes).
    PostUnlockRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/unlock";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("password", _password);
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
        return form;
    }

private:
    std::string _file;
    std::string _password;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
