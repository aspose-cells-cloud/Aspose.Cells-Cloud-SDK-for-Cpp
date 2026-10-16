#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookSaveAsRequest Save an Excel file in various formats..
class PostWorkbookSaveAsRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookSaveAsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& newfilename) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (newfilename.empty()) throw std::invalid_argument("newfilename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_newfilename = newfilename;
        return request;
    }

    PostWorkbookSaveAsRequest& SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); return *this; }
    /// Indicates if Autofit rows in workbook.
    PostWorkbookSaveAsRequest& SetIsAutoFitRows(std::optional<bool> value) { _isAutoFitRows = std::move(value); return *this; }
    /// Indicates if Autofit columns in workbook.
    PostWorkbookSaveAsRequest& SetIsAutoFitColumns(std::optional<bool> value) { _isAutoFitColumns = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostWorkbookSaveAsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookSaveAsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// The storage name where the output file is situated.
    PostWorkbookSaveAsRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostWorkbookSaveAsRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostWorkbookSaveAsRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The page wide fit on worksheet.
    PostWorkbookSaveAsRequest& SetPageWideFitOnPerSheet(std::optional<bool> value) { _pageWideFitOnPerSheet = std::move(value); return *this; }
    /// The page tall fit on worksheet.
    PostWorkbookSaveAsRequest& SetPageTallFitOnPerSheet(std::optional<bool> value) { _pageTallFitOnPerSheet = std::move(value); return *this; }
    PostWorkbookSaveAsRequest& SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); return *this; }
    /// Use Custom fonts.
    PostWorkbookSaveAsRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/SaveAs";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("newfilename", _newfilename);
        if (_isAutoFitRows.has_value()) params.emplace_back("isAutoFitRows", _isAutoFitRows.value() ? "true" : "false");
        if (_isAutoFitColumns.has_value()) params.emplace_back("isAutoFitColumns", _isAutoFitColumns.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
        if (_pageWideFitOnPerSheet.has_value()) params.emplace_back("pageWideFitOnPerSheet", _pageWideFitOnPerSheet.value() ? "true" : "false");
        if (_pageTallFitOnPerSheet.has_value()) params.emplace_back("pageTallFitOnPerSheet", _pageTallFitOnPerSheet.value() ? "true" : "false");
        if (_onePagePerSheet.has_value()) params.emplace_back("onePagePerSheet", _onePagePerSheet.value() ? "true" : "false");
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_saveOptions) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_saveOptions);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _newfilename;
    std::shared_ptr<SaveOptions> _saveOptions;
    std::optional<bool> _isAutoFitRows;
    std::optional<bool> _isAutoFitColumns;
    std::string _folder;
    std::string _storageName;
    std::string _outStorageName;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::optional<bool> _pageWideFitOnPerSheet;
    std::optional<bool> _pageTallFitOnPerSheet;
    std::optional<bool> _onePagePerSheet;
    std::string _fontsLocation;
};

} // namespace Aspose::Cells::Cloud
