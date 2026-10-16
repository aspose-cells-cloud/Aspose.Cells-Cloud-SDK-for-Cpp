#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/OleObject.h"

namespace Aspose::Cells::Cloud {

/// PostUpdateWorksheetOleObjectRequest Update an OLE object in worksheet..
class PostUpdateWorksheetOleObjectRequest : public HttpRequest {
public:
    using ClassName = PostUpdateWorksheetOleObjectRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t oleObjectIndex, std::shared_ptr<OleObject> ole) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!ole) throw std::invalid_argument("ole must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_oleObjectIndex = oleObjectIndex;
        request->_ole = ole;
        return request;
    }

    /// The folder where the file is situated.
    PostUpdateWorksheetOleObjectRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostUpdateWorksheetOleObjectRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/oleobjects/" + UrlEncode(std::to_string(_oleObjectIndex));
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
        if (!_ole) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_ole);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _oleObjectIndex;
    std::shared_ptr<OleObject> _ole;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
