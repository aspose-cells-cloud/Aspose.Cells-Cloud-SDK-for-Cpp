#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetNamedRangeValueRequest Retrieve values in range..
class GetNamedRangeValueRequest : public HttpRequest {
public:
    using ClassName = GetNamedRangeValueRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& namerange) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (namerange.empty()) throw std::invalid_argument("namerange must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_namerange = namerange;
        return request;
    }

    /// The folder where the file is situated.
    GetNamedRangeValueRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetNamedRangeValueRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/ranges/" + UrlEncode(_namerange) + "/value";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
    std::string _namerange;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
