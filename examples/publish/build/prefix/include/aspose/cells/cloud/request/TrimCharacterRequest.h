#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// TrimCharacterRequest The TrimSpreadsheetContent API is designed to process and trim content within a remote spreadsheet. This API allows users to remove extra spaces, line breaks, or other unnecessary characters from the content of selected cells. It is particularly useful for cleaning up data entries and ensuring consistency in spreadsheet formatting.
class TrimCharacterRequest : public HttpRequest {
public:
    using ClassName = TrimCharacterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        return request;
    }

    /// Specify the trim content.
    TrimCharacterRequest& SetTrimContent(std::string value) { _trimContent = std::move(value); return *this; }
    /// Specify to trim content from the beginning.
    TrimCharacterRequest& SetTrimLeading(std::optional<bool> value) { _trimLeading = std::move(value); return *this; }
    /// Specify to trim content from the end.
    TrimCharacterRequest& SetTrimTrailing(std::optional<bool> value) { _trimTrailing = std::move(value); return *this; }
    /// Remove excess spaces between words within a cell.
    TrimCharacterRequest& SetTrimSpaceBetweenWordTo1(std::optional<bool> value) { _trimSpaceBetweenWordTo1 = std::move(value); return *this; }
    /// Remove non-breaking spaces.
    TrimCharacterRequest& SetTrimNonBreakingSpaces(std::optional<bool> value) { _trimNonBreakingSpaces = std::move(value); return *this; }
    /// Remove extra line breaks.
    TrimCharacterRequest& SetRemoveExtraLineBreaks(std::optional<bool> value) { _removeExtraLineBreaks = std::move(value); return *this; }
    /// Remove all line breaks.
    TrimCharacterRequest& SetRemoveAllLineBreaks(std::optional<bool> value) { _removeAllLineBreaks = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    TrimCharacterRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    TrimCharacterRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    TrimCharacterRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    TrimCharacterRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    TrimCharacterRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    TrimCharacterRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    TrimCharacterRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/trim";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_trimContent.empty()) params.emplace_back("trimContent", _trimContent);
        if (_trimLeading.has_value()) params.emplace_back("trimLeading", _trimLeading.value() ? "true" : "false");
        if (_trimTrailing.has_value()) params.emplace_back("trimTrailing", _trimTrailing.value() ? "true" : "false");
        if (_trimSpaceBetweenWordTo1.has_value()) params.emplace_back("trimSpaceBetweenWordTo1", _trimSpaceBetweenWordTo1.value() ? "true" : "false");
        if (_trimNonBreakingSpaces.has_value()) params.emplace_back("trimNonBreakingSpaces", _trimNonBreakingSpaces.value() ? "true" : "false");
        if (_removeExtraLineBreaks.has_value()) params.emplace_back("removeExtraLineBreaks", _removeExtraLineBreaks.value() ? "true" : "false");
        if (_removeAllLineBreaks.has_value()) params.emplace_back("removeAllLineBreaks", _removeAllLineBreaks.value() ? "true" : "false");
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_range.empty()) params.emplace_back("range", _range);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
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
    std::string _trimContent;
    std::optional<bool> _trimLeading;
    std::optional<bool> _trimTrailing;
    std::optional<bool> _trimSpaceBetweenWordTo1;
    std::optional<bool> _trimNonBreakingSpaces;
    std::optional<bool> _removeExtraLineBreaks;
    std::optional<bool> _removeAllLineBreaks;
    std::string _worksheet;
    std::string _range;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
