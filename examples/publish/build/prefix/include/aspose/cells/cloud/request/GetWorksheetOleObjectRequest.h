#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetOleObjectRequest Retrieve the OLE object in a specified format in the worksheet..
class GetWorksheetOleObjectRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetOleObjectRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t objectNumber) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_objectNumber = objectNumber;
        return request;
    }

    /// Object conversion format(PNG/TIFF/JPEG/GIF/EMF/BMP).
    GetWorksheetOleObjectRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorksheetOleObjectRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetOleObjectRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/oleobjects/" + UrlEncode(std::to_string(_objectNumber));
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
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
    int32_t _objectNumber;
    std::string _format;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
