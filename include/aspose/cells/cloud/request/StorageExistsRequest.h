#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// StorageExistsRequest Check if storage exists.
class StorageExistsRequest : public HttpRequest {
public:
    using ClassName = StorageExistsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& storageName) {
        if (storageName.empty()) throw std::invalid_argument("storageName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_storageName = storageName;
        return request;
    }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/storage/" + UrlEncode(_storageName) + "/exist";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
