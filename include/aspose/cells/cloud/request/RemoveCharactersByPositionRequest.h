#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveCharactersByPositionRequest Deletes characters from every cell in the target range by position (first/last N, before/after a substring, or between two delimiters) while preserving formulas, formatting and data-validation..
class RemoveCharactersByPositionRequest : public HttpRequest {
public:
    using ClassName = RemoveCharactersByPositionRequest;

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

    /// Specify removing the first n characters from selected cells.
    RemoveCharactersByPositionRequest& SetTheFirstNCharacters(std::optional<int32_t> value) { _theFirstNCharacters = std::move(value); return *this; }
    /// Specify removing the last n characters from selected cells.
    RemoveCharactersByPositionRequest& SetTheLastNCharacters(std::optional<int32_t> value) { _theLastNCharacters = std::move(value); return *this; }
    /// Specify using targeted removal options to delete text that is located before certain characters.
    RemoveCharactersByPositionRequest& SetAllCharactersBeforeText(std::string value) { _allCharactersBeforeText = std::move(value); return *this; }
    /// Specify using targeted removal options to delete text that is located after certain characters.
    RemoveCharactersByPositionRequest& SetAllCharactersAfterText(std::string value) { _allCharactersAfterText = std::move(value); return *this; }
    /// Affects `Substring` mode and `CustomChars` when enabled.
    RemoveCharactersByPositionRequest& SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    RemoveCharactersByPositionRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    RemoveCharactersByPositionRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveCharactersByPositionRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    RemoveCharactersByPositionRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveCharactersByPositionRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveCharactersByPositionRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    RemoveCharactersByPositionRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/remove/characters-by-position";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_theFirstNCharacters.has_value()) params.emplace_back("theFirstNCharacters", std::to_string(_theFirstNCharacters.value()));
        if (_theLastNCharacters.has_value()) params.emplace_back("theLastNCharacters", std::to_string(_theLastNCharacters.value()));
        if (!_allCharactersBeforeText.empty()) params.emplace_back("allCharactersBeforeText", _allCharactersBeforeText);
        if (!_allCharactersAfterText.empty()) params.emplace_back("allCharactersAfterText", _allCharactersAfterText);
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
    std::optional<int32_t> _theFirstNCharacters;
    std::optional<int32_t> _theLastNCharacters;
    std::string _allCharactersBeforeText;
    std::string _allCharactersAfterText;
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
