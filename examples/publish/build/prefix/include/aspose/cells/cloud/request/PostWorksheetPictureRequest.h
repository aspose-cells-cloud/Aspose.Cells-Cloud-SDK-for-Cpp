#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Picture.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetPictureRequest Update a picture by index in the worksheet..
class PostWorksheetPictureRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetPictureRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pictureIndex, std::shared_ptr<Picture> picture) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!picture) throw std::invalid_argument("picture must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pictureIndex = pictureIndex;
        request->_picture = picture;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetPictureRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetPictureRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pictures/" + UrlEncode(std::to_string(_pictureIndex));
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
        if (!_picture) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_picture);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _pictureIndex;
    std::shared_ptr<Picture> _picture;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
