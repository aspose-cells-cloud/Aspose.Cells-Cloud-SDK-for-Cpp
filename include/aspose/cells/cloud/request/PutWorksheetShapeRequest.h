#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetShapeRequest Add a shape in the worksheet..
class PutWorksheetShapeRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetShapeRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    PutWorksheetShapeRequest& SetShapeDTO(std::shared_ptr<Shape> value) { _shapeDTO = std::move(value); return *this; }
    /// Shape object type
    PutWorksheetShapeRequest& SetDrawingType(std::string value) { _drawingType = std::move(value); return *this; }
    /// Upper left row index.
    PutWorksheetShapeRequest& SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); return *this; }
    /// Upper left column index.
    PutWorksheetShapeRequest& SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); return *this; }
    /// Represents the vertical offset of Spinner from its left row, in unit of pixel.
    PutWorksheetShapeRequest& SetTop(std::optional<int32_t> value) { _top = std::move(value); return *this; }
    /// Represents the horizontal offset of Spinner from its left column, in unit of pixel.
    PutWorksheetShapeRequest& SetLeft(std::optional<int32_t> value) { _left = std::move(value); return *this; }
    /// Represents the height of Spinner, in unit of pixel.
    PutWorksheetShapeRequest& SetWidth(std::optional<int32_t> value) { _width = std::move(value); return *this; }
    /// Represents the width of Spinner, in unit of pixel.
    PutWorksheetShapeRequest& SetHeight(std::optional<int32_t> value) { _height = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetShapeRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetShapeRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/shapes";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_drawingType.empty()) params.emplace_back("DrawingType", _drawingType);
        if (_upperLeftRow.has_value()) params.emplace_back("upperLeftRow", std::to_string(_upperLeftRow.value()));
        if (_upperLeftColumn.has_value()) params.emplace_back("upperLeftColumn", std::to_string(_upperLeftColumn.value()));
        if (_top.has_value()) params.emplace_back("top", std::to_string(_top.value()));
        if (_left.has_value()) params.emplace_back("left", std::to_string(_left.value()));
        if (_width.has_value()) params.emplace_back("width", std::to_string(_width.value()));
        if (_height.has_value()) params.emplace_back("height", std::to_string(_height.value()));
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
        if (!_shapeDTO) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_shapeDTO);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    std::shared_ptr<Shape> _shapeDTO;
    std::string _drawingType;
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _top;
    std::optional<int32_t> _left;
    std::optional<int32_t> _width;
    std::optional<int32_t> _height;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
