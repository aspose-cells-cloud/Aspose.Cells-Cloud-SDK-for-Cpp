#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveCharactersInRemoteSpreadsheetRequest Deletes user-defined characters, predefined symbol sets, or any substring from every cell in the chosen range while preserving formulas, formatting and data-validation for a remote spreadsheet..
class RemoveCharactersInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = RemoveCharactersInRemoteSpreadsheetRequest;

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

    /// Specify the removal of text method type.
    RemoveCharactersInRemoteSpreadsheetRequest& SetRemoveTextMethod(std::string value) { _removeTextMethod = std::move(value); return *this; }
    /// Specify the character sets.
    RemoveCharactersInRemoteSpreadsheetRequest& SetCharacterSets(std::string value) { _characterSets = std::move(value); return *this; }
    /// Specify the remove custom value.
    RemoveCharactersInRemoteSpreadsheetRequest& SetRemoveCustomValue(std::string value) { _removeCustomValue = std::move(value); return *this; }
    /// Affects `Substring` mode and `CustomChars` when enabled.
    RemoveCharactersInRemoteSpreadsheetRequest& SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveCharactersInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    RemoveCharactersInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveCharactersInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveCharactersInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/remove/characters";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_removeTextMethod.empty()) params.emplace_back("removeTextMethod", _removeTextMethod);
        if (!_characterSets.empty()) params.emplace_back("characterSets", _characterSets);
        if (!_removeCustomValue.empty()) params.emplace_back("removeCustomValue", _removeCustomValue);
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
    std::string _removeTextMethod;
    std::string _characterSets;
    std::string _removeCustomValue;
    std::optional<bool> _caseSensitive;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
