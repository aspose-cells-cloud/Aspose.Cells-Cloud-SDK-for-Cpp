#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetFileVersionsRequest Get file versions.
class GetFileVersionsRequest : public HttpRequest {
public:
    using ClassName = GetFileVersionsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& path) {
        if (path.empty()) throw std::invalid_argument("path must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_path = path;
        return request;
    }

    /// Storage name
    GetFileVersionsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/storage/version/" + UrlEncode(_path);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
    std::string _path;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
