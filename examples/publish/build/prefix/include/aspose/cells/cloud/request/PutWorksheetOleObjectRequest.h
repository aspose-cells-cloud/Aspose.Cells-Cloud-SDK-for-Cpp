#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetOleObjectRequest Add an OLE object in the worksheet..
class PutWorksheetOleObjectRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetOleObjectRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Upper left row index
    PutWorksheetOleObjectRequest& SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); return *this; }
    /// Upper left column index
    PutWorksheetOleObjectRequest& SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); return *this; }
    /// Height of oleObject, in unit of pixel
    PutWorksheetOleObjectRequest& SetHeight(std::optional<int32_t> value) { _height = std::move(value); return *this; }
    /// Width of oleObject, in unit of pixel
    PutWorksheetOleObjectRequest& SetWidth(std::optional<int32_t> value) { _width = std::move(value); return *this; }
    /// OLE filename path(full file name).
    PutWorksheetOleObjectRequest& SetOleFile(std::string value) { _oleFile = std::move(value); return *this; }
    /// Image filename path(full file name).
    PutWorksheetOleObjectRequest& SetImageFile(std::string value) { _imageFile = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetOleObjectRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetOleObjectRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/oleobjects";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_upperLeftRow.has_value()) params.emplace_back("upperLeftRow", std::to_string(_upperLeftRow.value()));
        if (_upperLeftColumn.has_value()) params.emplace_back("upperLeftColumn", std::to_string(_upperLeftColumn.value()));
        if (_height.has_value()) params.emplace_back("height", std::to_string(_height.value()));
        if (_width.has_value()) params.emplace_back("width", std::to_string(_width.value()));
        if (!_oleFile.empty()) params.emplace_back("oleFile", _oleFile);
        if (!_imageFile.empty()) params.emplace_back("imageFile", _imageFile);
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
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _height;
    std::optional<int32_t> _width;
    std::string _oleFile;
    std::string _imageFile;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
