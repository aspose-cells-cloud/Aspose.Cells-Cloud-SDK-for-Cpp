#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbooksMergeRequest Merge a workbook into the existing workbook..
class PostWorkbooksMergeRequest : public HttpRequest {
public:
    using ClassName = PostWorkbooksMergeRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& mergeWith) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (mergeWith.empty()) throw std::invalid_argument("mergeWith must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_mergeWith = mergeWith;
        return request;
    }

    /// The folder where the file is situated.
    PostWorkbooksMergeRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbooksMergeRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Storage name.
    PostWorkbooksMergeRequest& SetMergedStorageName(std::string value) { _mergedStorageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/merge";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("mergeWith", _mergeWith);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_mergedStorageName.empty()) params.emplace_back("mergedStorageName", _mergedStorageName);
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
    std::string _mergeWith;
    std::string _folder;
    std::string _storageName;
    std::string _mergedStorageName;
};

} // namespace Aspose::Cells::Cloud
