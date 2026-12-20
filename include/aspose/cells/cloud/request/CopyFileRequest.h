#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// CopyFileRequest Copy file.
class CopyFileRequest : public HttpRequest {
public:
    using ClassName = CopyFileRequest;

    static std::shared_ptr<ClassName> Create(const std::string& srcPath, const std::string& destPath) {
        if (srcPath.empty()) throw std::invalid_argument("srcPath must not be empty");
        if (destPath.empty()) throw std::invalid_argument("destPath must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_srcPath = srcPath;
        request->_destPath = destPath;
        return request;
    }

    /// Source storage name
    CopyFileRequest& SetSrcStorageName(std::string value) { _srcStorageName = std::move(value); return *this; }
    /// Destination storage name
    CopyFileRequest& SetDestStorageName(std::string value) { _destStorageName = std::move(value); return *this; }
    /// File version ID to copy
    CopyFileRequest& SetVersionId(std::string value) { _versionId = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/storage/file/copy/" + UrlEncode(_srcPath);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("destPath", _destPath);
        if (!_srcStorageName.empty()) params.emplace_back("srcStorageName", _srcStorageName);
        if (!_destStorageName.empty()) params.emplace_back("destStorageName", _destStorageName);
        if (!_versionId.empty()) params.emplace_back("versionId", _versionId);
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
    std::string _srcPath;
    std::string _destPath;
    std::string _srcStorageName;
    std::string _destStorageName;
    std::string _versionId;
};

} // namespace Aspose::Cells::Cloud
