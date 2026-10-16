#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetPictureWithFormatRequest Retrieve a picture by number in the worksheet..
class GetWorksheetPictureWithFormatRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetPictureWithFormatRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t pictureNumber, const std::string& format) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_pictureNumber = pictureNumber;
        request->_format = format;
        return request;
    }

    /// The folder where the file is situated.
    GetWorksheetPictureWithFormatRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetPictureWithFormatRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/pictures/" + UrlEncode(std::to_string(_pictureNumber));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("format", _format);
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
    std::string _sheetName;
    int32_t _pictureNumber;
    std::string _format;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
