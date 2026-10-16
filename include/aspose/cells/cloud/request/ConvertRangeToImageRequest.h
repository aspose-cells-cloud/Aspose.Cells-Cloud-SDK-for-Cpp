#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ConvertRangeToImageRequest Converts a range of spreadsheet on a local drive to the image file..
class ConvertRangeToImageRequest : public HttpRequest {
public:
    using ClassName = ConvertRangeToImageRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& worksheet, const std::string& range, const std::string& format) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_worksheet = worksheet;
        request->_range = range;
        request->_format = format;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& worksheet, const std::string& range, const std::string& format) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (format.empty()) throw std::invalid_argument("format must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_worksheet = worksheet;
        request->_range = range;
        request->_format = format;
        return request;
    }

    /// Represents if row and column headings are printed with this page.
    ConvertRangeToImageRequest& SetPrintHeadings(std::optional<bool> value) { _printHeadings = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    ConvertRangeToImageRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    ConvertRangeToImageRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    ConvertRangeToImageRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// (Optional) Autofits all rows in worksheets.
    ConvertRangeToImageRequest& SetAutoRowsFit(std::optional<bool> value) { _autoRowsFit = std::move(value); return *this; }
    /// (Optional) Autofits all columns in worksheets.
    ConvertRangeToImageRequest& SetAutoColumnsFit(std::optional<bool> value) { _autoColumnsFit = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ConvertRangeToImageRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ConvertRangeToImageRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    ConvertRangeToImageRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/convert/range/image";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet", _worksheet);
        params.emplace_back("range", _range);
        params.emplace_back("format", _format);
        if (_printHeadings.has_value()) params.emplace_back("printHeadings", _printHeadings.value() ? "true" : "false");
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (!_fontsLocation.empty()) params.emplace_back("fontsLocation", _fontsLocation);
        if (_autoRowsFit.has_value()) params.emplace_back("AutoRowsFit", _autoRowsFit.value() ? "true" : "false");
        if (_autoColumnsFit.has_value()) params.emplace_back("AutoColumnsFit", _autoColumnsFit.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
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
        form.push_back({"Spreadsheet", _spreadsheet, true, _spreadsheetData, _spreadsheetFileName});
        return form;
    }

private:
    std::string _spreadsheet;
    std::string _worksheet;
    std::string _range;
    std::string _format;
    std::optional<bool> _printHeadings;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::optional<bool> _autoRowsFit;
    std::optional<bool> _autoColumnsFit;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
