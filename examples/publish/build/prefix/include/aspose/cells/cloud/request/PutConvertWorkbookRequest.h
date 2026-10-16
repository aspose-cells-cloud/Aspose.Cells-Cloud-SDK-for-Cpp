#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutConvertWorkbookRequest Convert the workbook from the requested content into files in different formats..
class PutConvertWorkbookRequest : public HttpRequest {
public:
    using ClassName = PutConvertWorkbookRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& format) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_format = format;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& format) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_format = format;
        return request;
    }

    /// The password needed to open an Excel file.
    PutConvertWorkbookRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// Path to save the result. If it's a single file, the `outPath` should encompass both the filename and extension. In the case of multiple files, the `outPath` should only include the folder.
    PutConvertWorkbookRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutConvertWorkbookRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PutConvertWorkbookRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The format of the input file stream.
    PutConvertWorkbookRequest& SetStreamFormat(std::string value) { _streamFormat = std::move(value); return *this; }
    /// The regional settings for workbook.
    PutConvertWorkbookRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The page wide fit on worksheet.
    PutConvertWorkbookRequest& SetPageWideFitOnPerSheet(std::optional<bool> value) { _pageWideFitOnPerSheet = std::move(value); return *this; }
    /// The page tall fit on worksheet.
    PutConvertWorkbookRequest& SetPageTallFitOnPerSheet(std::optional<bool> value) { _pageTallFitOnPerSheet = std::move(value); return *this; }
    /// Convert the specified worksheet.
    PutConvertWorkbookRequest& SetSheetName(std::string value) { _sheetName = std::move(value); return *this; }
    /// Convert the specified page  of worksheet, sheetName is required.
    PutConvertWorkbookRequest& SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); return *this; }
    /// When converting to PDF format, one page per sheet.
    PutConvertWorkbookRequest& SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); return *this; }
    /// Auto-fits all rows in this workbook.
    PutConvertWorkbookRequest& SetAutoRowsFit(std::optional<bool> value) { _autoRowsFit = std::move(value); return *this; }
    /// Auto-fits the columns width in this workbook.
    PutConvertWorkbookRequest& SetAutoColumnsFit(std::optional<bool> value) { _autoColumnsFit = std::move(value); return *this; }
    /// Use Custom fonts.
    PutConvertWorkbookRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PutConvertWorkbookRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/convert";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("format", _format);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        if (!_streamFormat.empty()) params.emplace_back("streamFormat", _streamFormat);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (_pageWideFitOnPerSheet.has_value()) params.emplace_back("pageWideFitOnPerSheet", _pageWideFitOnPerSheet.value() ? "true" : "false");
        if (_pageTallFitOnPerSheet.has_value()) params.emplace_back("pageTallFitOnPerSheet", _pageTallFitOnPerSheet.value() ? "true" : "false");
        if (!_sheetName.empty()) params.emplace_back("sheetName", _sheetName);
        if (_pageIndex.has_value()) params.emplace_back("pageIndex", std::to_string(_pageIndex.value()));
        if (_onePagePerSheet.has_value()) params.emplace_back("onePagePerSheet", _onePagePerSheet.value() ? "true" : "false");
        if (_autoRowsFit.has_value()) params.emplace_back("AutoRowsFit", _autoRowsFit.value() ? "true" : "false");
        if (_autoColumnsFit.has_value()) params.emplace_back("AutoColumnsFit", _autoColumnsFit.value() ? "true" : "false");
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "multipart/form-data");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        MultipartForm form;
        form.push_back({"File", _file, true, _fileData, _fileFileName});
        return form;
    }

private:
    std::string _file;
    std::string _format;
    std::string _password;
    std::string _outPath;
    std::string _storageName;
    std::optional<bool> _checkExcelRestriction;
    std::string _streamFormat;
    std::string _region;
    std::optional<bool> _pageWideFitOnPerSheet;
    std::optional<bool> _pageTallFitOnPerSheet;
    std::string _sheetName;
    std::optional<int32_t> _pageIndex;
    std::optional<bool> _onePagePerSheet;
    std::optional<bool> _autoRowsFit;
    std::optional<bool> _autoColumnsFit;
    std::string _fontsLocation;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
