#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// UploadFileRequest Upload file.
class UploadFileRequest : public HttpRequest {
public:
    using ClassName = UploadFileRequest;

    static std::shared_ptr<ClassName> Create(const std::string& uploadFiles, const std::string& path) {
        if (uploadFiles.empty()) throw std::invalid_argument("UploadFiles must not be empty");
        if (path.empty()) throw std::invalid_argument("path must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_uploadFiles = uploadFiles;
        request->_path = path;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& uploadFilesData, const std::string& uploadFilesFileName, const std::string& path) {
        if (uploadFilesData.empty()) throw std::invalid_argument("UploadFiles data must not be empty");
        if (uploadFilesFileName.empty()) throw std::invalid_argument("UploadFiles filename must not be empty");
        if (path.empty()) throw std::invalid_argument("path must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_uploadFilesData = std::move(uploadFilesData);
        request->_uploadFilesFileName = std::move(uploadFilesFileName);
        request->_path = path;
        return request;
    }

    /// Storage name
    UploadFileRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    /// Upload files to cloud storage. (as in-memory bytes).
    UploadFileRequest& SetUploadFilesBytes(std::vector<uint8_t> data, std::string fileName) { _uploadFilesData = std::move(data); _uploadFilesFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/storage/file/" + UrlEncode(_path);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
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
        form.push_back({"UploadFiles", _uploadFiles, true, _uploadFilesData, _uploadFilesFileName});
        return form;
    }

private:
    std::string _uploadFiles;
    std::string _path;
    std::string _storageName;
    std::vector<uint8_t> _uploadFilesData;
    std::string _uploadFilesFileName;
};

} // namespace Aspose::Cells::Cloud
