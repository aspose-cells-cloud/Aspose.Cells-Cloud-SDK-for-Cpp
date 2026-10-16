#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveDuplicateSubstringsRequest Finds and removes repeated substrings inside every cell of the chosen range, using user-defined or preset delimiters, while preserving formulas, formatting and data-validation..
class RemoveDuplicateSubstringsRequest : public HttpRequest {
public:
    using ClassName = RemoveDuplicateSubstringsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& delimiters) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (delimiters.empty()) throw std::invalid_argument("delimiters must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_delimiters = delimiters;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& delimiters) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (delimiters.empty()) throw std::invalid_argument("delimiters must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_delimiters = delimiters;
        return request;
    }

    /// collapse adjacent delimiters into a single separator.
    RemoveDuplicateSubstringsRequest& SetTreatConsecutiveDelimitersAsOne(std::optional<bool> value) { _treatConsecutiveDelimitersAsOne = std::move(value); return *this; }
    RemoveDuplicateSubstringsRequest& SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    RemoveDuplicateSubstringsRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    RemoveDuplicateSubstringsRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveDuplicateSubstringsRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    RemoveDuplicateSubstringsRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveDuplicateSubstringsRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveDuplicateSubstringsRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    RemoveDuplicateSubstringsRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/remove/duplicate-substrings";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("delimiters", _delimiters);
        if (_treatConsecutiveDelimitersAsOne.has_value()) params.emplace_back("treatConsecutiveDelimitersAsOne", _treatConsecutiveDelimitersAsOne.value() ? "true" : "false");
        if (_caseSensitive.has_value()) params.emplace_back("caseSensitive", _caseSensitive.value() ? "true" : "false");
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
    std::string _delimiters;
    std::optional<bool> _treatConsecutiveDelimitersAsOne;
    std::optional<bool> _caseSensitive;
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
