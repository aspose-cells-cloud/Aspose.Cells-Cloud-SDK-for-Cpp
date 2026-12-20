#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteFolderRequest Delete folder.
class DeleteFolderRequest : public HttpRequest {
public:
    using ClassName = DeleteFolderRequest;

    static std::shared_ptr<ClassName> Create(const std::string& path) {
        if (path.empty()) throw std::invalid_argument("path must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_path = path;
        return request;
    }

    /// Storage name
    DeleteFolderRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Enable to delete folders, subfolders and files
    DeleteFolderRequest& SetRecursive(std::optional<bool> value) { _recursive = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/storage/folder/" + UrlEncode(_path);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (_recursive.has_value()) params.emplace_back("recursive", _recursive.value() ? "true" : "false");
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
    std::string _path;
    std::string _storageName;
    std::optional<bool> _recursive;
};

} // namespace Aspose::Cells::Cloud
