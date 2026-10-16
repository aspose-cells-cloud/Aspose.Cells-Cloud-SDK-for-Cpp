#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Picture.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetAddPictureRequest Add a new picture in the worksheet..
class PutWorksheetAddPictureRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetAddPictureRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Pictute object
    PutWorksheetAddPictureRequest& SetPicture(std::shared_ptr<Picture> value) { _picture = std::move(value); return *this; }
    /// The image upper left row.
    PutWorksheetAddPictureRequest& SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); return *this; }
    /// The image upper left column.
    PutWorksheetAddPictureRequest& SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); return *this; }
    /// The image low right row.
    PutWorksheetAddPictureRequest& SetLowerRightRow(std::optional<int32_t> value) { _lowerRightRow = std::move(value); return *this; }
    /// The image low right column.
    PutWorksheetAddPictureRequest& SetLowerRightColumn(std::optional<int32_t> value) { _lowerRightColumn = std::move(value); return *this; }
    /// The picture path, if not provided the picture data is inspected in the request body.
    PutWorksheetAddPictureRequest& SetPicturePath(std::string value) { _picturePath = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetAddPictureRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetAddPictureRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pictures";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_upperLeftRow.has_value()) params.emplace_back("upperLeftRow", std::to_string(_upperLeftRow.value()));
        if (_upperLeftColumn.has_value()) params.emplace_back("upperLeftColumn", std::to_string(_upperLeftColumn.value()));
        if (_lowerRightRow.has_value()) params.emplace_back("lowerRightRow", std::to_string(_lowerRightRow.value()));
        if (_lowerRightColumn.has_value()) params.emplace_back("lowerRightColumn", std::to_string(_lowerRightColumn.value()));
        if (!_picturePath.empty()) params.emplace_back("picturePath", _picturePath);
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
    std::shared_ptr<Picture> _picture;
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _lowerRightRow;
    std::optional<int32_t> _lowerRightColumn;
    std::string _picturePath;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
