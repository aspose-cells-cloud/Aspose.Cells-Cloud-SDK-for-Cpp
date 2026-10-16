#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Hyperlink.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetHyperlinkRequest Update hyperlink by index in the worksheet..
class PostWorksheetHyperlinkRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetHyperlinkRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t hyperlinkIndex, std::shared_ptr<Hyperlink> hyperlink) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!hyperlink) throw std::invalid_argument("hyperlink must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_hyperlinkIndex = hyperlinkIndex;
        request->_hyperlink = hyperlink;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetHyperlinkRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetHyperlinkRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/hyperlinks/" + UrlEncode(std::to_string(_hyperlinkIndex));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_hyperlink) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_hyperlink);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _hyperlinkIndex;
    std::shared_ptr<Hyperlink> _hyperlink;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
