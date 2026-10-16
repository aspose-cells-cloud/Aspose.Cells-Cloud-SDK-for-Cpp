#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetWithFormatRequest Retrieve the worksheet in a specified format from the workbook..
class GetWorksheetWithFormatRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetWithFormatRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Export format(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers).
    GetWorksheetWithFormatRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// Image vertical resolution.
    GetWorksheetWithFormatRequest& SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); return *this; }
    /// Image horizontal resolution.
    GetWorksheetWithFormatRequest& SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); return *this; }
    /// Represents the range to be printed.
    GetWorksheetWithFormatRequest& SetArea(std::string value) { _area = std::move(value); return *this; }
    /// Represents the page to be printed
    GetWorksheetWithFormatRequest& SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); return *this; }
    GetWorksheetWithFormatRequest& SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); return *this; }
    GetWorksheetWithFormatRequest& SetPrintHeadings(std::optional<bool> value) { _printHeadings = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorksheetWithFormatRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetWithFormatRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (_verticalResolution.has_value()) params.emplace_back("verticalResolution", std::to_string(_verticalResolution.value()));
        if (_horizontalResolution.has_value()) params.emplace_back("horizontalResolution", std::to_string(_horizontalResolution.value()));
        if (!_area.empty()) params.emplace_back("area", _area);
        if (_pageIndex.has_value()) params.emplace_back("pageIndex", std::to_string(_pageIndex.value()));
        if (_onePagePerSheet.has_value()) params.emplace_back("onePagePerSheet", _onePagePerSheet.value() ? "true" : "false");
        if (_printHeadings.has_value()) params.emplace_back("printHeadings", _printHeadings.value() ? "true" : "false");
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
    std::string _format;
    std::optional<int32_t> _verticalResolution;
    std::optional<int32_t> _horizontalResolution;
    std::string _area;
    std::optional<int32_t> _pageIndex;
    std::optional<bool> _onePagePerSheet;
    std::optional<bool> _printHeadings;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
