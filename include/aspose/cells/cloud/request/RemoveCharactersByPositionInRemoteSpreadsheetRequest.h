#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveCharactersByPositionInRemoteSpreadsheetRequest Deletes characters from every cell in the target range by position (first/last N, before/after a substring, or between two delimiters) while preserving formulas, formatting and data-validation..
class RemoveCharactersByPositionInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = RemoveCharactersByPositionInRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet, const std::string& range) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        request->_range = range;
        return request;
    }

    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetTheFirstNCharacters(std::optional<int32_t> value) { _theFirstNCharacters = std::move(value); return *this; }
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetTheLastNCharacters(std::optional<int32_t> value) { _theLastNCharacters = std::move(value); return *this; }
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetAllCharactersBeforeText(std::string value) { _allCharactersBeforeText = std::move(value); return *this; }
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetAllCharactersAfterText(std::string value) { _allCharactersAfterText = std::move(value); return *this; }
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveCharactersByPositionInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/remove/characters-by-position";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_theFirstNCharacters.has_value()) params.emplace_back("theFirstNCharacters", std::to_string(_theFirstNCharacters.value()));
        if (_theLastNCharacters.has_value()) params.emplace_back("theLastNCharacters", std::to_string(_theLastNCharacters.value()));
        if (!_allCharactersBeforeText.empty()) params.emplace_back("allCharactersBeforeText", _allCharactersBeforeText);
        if (!_allCharactersAfterText.empty()) params.emplace_back("allCharactersAfterText", _allCharactersAfterText);
        if (_caseSensitive.has_value()) params.emplace_back("caseSensitive", _caseSensitive.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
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
    std::string _worksheet;
    std::string _range;
    std::optional<int32_t> _theFirstNCharacters;
    std::optional<int32_t> _theLastNCharacters;
    std::string _allCharactersBeforeText;
    std::string _allCharactersAfterText;
    std::optional<bool> _caseSensitive;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
