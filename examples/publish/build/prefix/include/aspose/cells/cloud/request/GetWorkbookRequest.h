#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorkbookRequest Retrieve workbooks in various formats..
class GetWorkbookRequest : public HttpRequest {
public:
    using ClassName = GetWorkbookRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// The conversion format(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers).
    GetWorkbookRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// The password needed to open an Excel file.
    GetWorkbookRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// Specifies whether set workbook rows to be autofit.
    GetWorkbookRequest& SetIsAutoFit(std::optional<bool> value) { _isAutoFit = std::move(value); return *this; }
    /// Specifies whether only save table data.Only use pdf to excel.
    GetWorkbookRequest& SetOnlySaveTable(std::optional<bool> value) { _onlySaveTable = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorkbookRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Path to save the result. If it's a single file, the `outPath` should encompass both the filename and extension. In the case of multiple files, the `outPath` should only include the folder.
    GetWorkbookRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorkbookRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// The storage name where the output file is situated.
    GetWorkbookRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    GetWorkbookRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    GetWorkbookRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The page wide fit on worksheet.
    GetWorkbookRequest& SetPageWideFitOnPerSheet(std::optional<bool> value) { _pageWideFitOnPerSheet = std::move(value); return *this; }
    /// The page tall fit on worksheet.
    GetWorkbookRequest& SetPageTallFitOnPerSheet(std::optional<bool> value) { _pageTallFitOnPerSheet = std::move(value); return *this; }
    /// When converting to PDF format, one page per sheet.
    GetWorkbookRequest& SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); return *this; }
    GetWorkbookRequest& SetOnlyAutofitTable(std::optional<bool> value) { _onlyAutofitTable = std::move(value); return *this; }
    /// Use Custom fonts.
    GetWorkbookRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (_isAutoFit.has_value()) params.emplace_back("isAutoFit", _isAutoFit.value() ? "true" : "false");
        if (_onlySaveTable.has_value()) params.emplace_back("onlySaveTable", _onlySaveTable.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
        if (_pageWideFitOnPerSheet.has_value()) params.emplace_back("pageWideFitOnPerSheet", _pageWideFitOnPerSheet.value() ? "true" : "false");
        if (_pageTallFitOnPerSheet.has_value()) params.emplace_back("pageTallFitOnPerSheet", _pageTallFitOnPerSheet.value() ? "true" : "false");
        if (_onePagePerSheet.has_value()) params.emplace_back("onePagePerSheet", _onePagePerSheet.value() ? "true" : "false");
        if (_onlyAutofitTable.has_value()) params.emplace_back("onlyAutofitTable", _onlyAutofitTable.value() ? "true" : "false");
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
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
    std::string _format;
    std::string _password;
    std::optional<bool> _isAutoFit;
    std::optional<bool> _onlySaveTable;
    std::string _folder;
    std::string _outPath;
    std::string _storageName;
    std::string _outStorageName;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::optional<bool> _pageWideFitOnPerSheet;
    std::optional<bool> _pageTallFitOnPerSheet;
    std::optional<bool> _onePagePerSheet;
    std::optional<bool> _onlyAutofitTable;
    std::string _fontsLocation;
};

} // namespace Aspose::Cells::Cloud
