#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveDuplicateSubstringsInRemoteSpreadsheetRequest Finds and removes repeated substrings inside every cell of the chosen range, using user-defined or preset delimiters, while preserving formulas, formatting and data-validation..
class RemoveDuplicateSubstringsInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = RemoveDuplicateSubstringsInRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet, const std::string& range, const std::string& delimiters) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (delimiters.empty()) throw std::invalid_argument("delimiters must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        request->_range = range;
        request->_delimiters = delimiters;
        return request;
    }

    /// collapse adjacent delimiters into a single separator.
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetTreatConsecutiveDelimitersAsOne(std::optional<bool> value) { _treatConsecutiveDelimitersAsOne = std::move(value); return *this; }
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetCaseSensitive(std::optional<bool> value) { _caseSensitive = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveDuplicateSubstringsInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/remove/duplicate-substrings";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("delimiters", _delimiters);
        if (_treatConsecutiveDelimitersAsOne.has_value()) params.emplace_back("treatConsecutiveDelimitersAsOne", _treatConsecutiveDelimitersAsOne.value() ? "true" : "false");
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
    std::string _delimiters;
    std::optional<bool> _treatConsecutiveDelimitersAsOne;
    std::optional<bool> _caseSensitive;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
