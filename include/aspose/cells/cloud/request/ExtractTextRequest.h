#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ExtractTextRequest Indicates extracting substrings, text characters, and numbers from a spreadsheet cell into another cell without having to use complex FIND, MIN, LEFT, or RIGHT formulas..
class ExtractTextRequest : public HttpRequest {
public:
    using ClassName = ExtractTextRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& extractTextType, const std::string& outPositionRange) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (extractTextType.empty()) throw std::invalid_argument("extractTextType must not be empty");
        if (outPositionRange.empty()) throw std::invalid_argument("outPositionRange must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_extractTextType = extractTextType;
        request->_outPositionRange = outPositionRange;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& extractTextType, const std::string& outPositionRange) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (extractTextType.empty()) throw std::invalid_argument("extractTextType must not be empty");
        if (outPositionRange.empty()) throw std::invalid_argument("outPositionRange must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_extractTextType = extractTextType;
        request->_outPositionRange = outPositionRange;
        return request;
    }

    /// Indicates extracting the text before the specified characters or substrings.
    ExtractTextRequest& SetBeforeText(std::string value) { _beforeText = std::move(value); return *this; }
    /// Indicates extracting the text after the specified characters or substrings.
    ExtractTextRequest& SetAfterText(std::string value) { _afterText = std::move(value); return *this; }
    /// Indicates retrieving the first character or a specified number of characters from the left side of the selected cell.
    ExtractTextRequest& SetBeforePosition(std::optional<int32_t> value) { _beforePosition = std::move(value); return *this; }
    /// Indicates retrieving the first character or a specified number of characters from the right side of the selected cell.
    ExtractTextRequest& SetAfterPosition(std::optional<int32_t> value) { _afterPosition = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    ExtractTextRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    ExtractTextRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    ExtractTextRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    ExtractTextRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ExtractTextRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ExtractTextRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    ExtractTextRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/extract/text";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("extractTextType", _extractTextType);
        params.emplace_back("outPositionRange", _outPositionRange);
        if (!_beforeText.empty()) params.emplace_back("beforeText", _beforeText);
        if (!_afterText.empty()) params.emplace_back("afterText", _afterText);
        if (_beforePosition.has_value()) params.emplace_back("beforePosition", std::to_string(_beforePosition.value()));
        if (_afterPosition.has_value()) params.emplace_back("afterPosition", std::to_string(_afterPosition.value()));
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
    std::string _extractTextType;
    std::string _outPositionRange;
    std::string _beforeText;
    std::string _afterText;
    std::optional<int32_t> _beforePosition;
    std::optional<int32_t> _afterPosition;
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
