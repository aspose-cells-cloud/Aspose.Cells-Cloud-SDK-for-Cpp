#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookTextReplaceRequest Replace text in the workbook..
class PostWorkbookTextReplaceRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookTextReplaceRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& oldValue, const std::string& newValue) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (oldValue.empty()) throw std::invalid_argument("oldValue must not be empty");
        if (newValue.empty()) throw std::invalid_argument("newValue must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_oldValue = oldValue;
        request->_newValue = newValue;
        return request;
    }

    /// The folder where the file is situated.
    PostWorkbookTextReplaceRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookTextReplaceRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/replaceText";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("oldValue", _oldValue);
        params.emplace_back("newValue", _newValue);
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
    std::string _oldValue;
    std::string _newValue;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
