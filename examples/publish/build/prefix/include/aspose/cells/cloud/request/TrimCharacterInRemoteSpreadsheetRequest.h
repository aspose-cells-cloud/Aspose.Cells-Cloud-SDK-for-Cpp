#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// TrimCharacterInRemoteSpreadsheetRequest The TrimSpreadsheetContent API is designed to process and trim content within a spreadsheet. This API allows users to remove extra spaces, line breaks, or other unnecessary characters from the content of selected cells. It is particularly useful for cleaning up data entries and ensuring consistency in spreadsheet formatting.
class TrimCharacterInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = TrimCharacterInRemoteSpreadsheetRequest;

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

    /// Specify the trim content.
    TrimCharacterInRemoteSpreadsheetRequest& SetTrimContent(std::string value) { _trimContent = std::move(value); return *this; }
    /// Specify to trim content from the beginning.
    TrimCharacterInRemoteSpreadsheetRequest& SetTrimLeading(std::optional<bool> value) { _trimLeading = std::move(value); return *this; }
    /// Specify to trim content from the end.
    TrimCharacterInRemoteSpreadsheetRequest& SetTrimTrailing(std::optional<bool> value) { _trimTrailing = std::move(value); return *this; }
    /// Remove excess spaces between words within a cell.
    TrimCharacterInRemoteSpreadsheetRequest& SetTrimSpaceBetweenWordTo1(std::optional<bool> value) { _trimSpaceBetweenWordTo1 = std::move(value); return *this; }
    /// Remove non-breaking spaces.
    TrimCharacterInRemoteSpreadsheetRequest& SetTrimNonBreakingSpaces(std::optional<bool> value) { _trimNonBreakingSpaces = std::move(value); return *this; }
    /// Remove extra line breaks.
    TrimCharacterInRemoteSpreadsheetRequest& SetRemoveExtraLineBreaks(std::optional<bool> value) { _removeExtraLineBreaks = std::move(value); return *this; }
    /// Remove all line breaks.
    TrimCharacterInRemoteSpreadsheetRequest& SetRemoveAllLineBreaks(std::optional<bool> value) { _removeAllLineBreaks = std::move(value); return *this; }
    /// Specify the spreadsheet storage position on remote server
    TrimCharacterInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    TrimCharacterInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    TrimCharacterInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    TrimCharacterInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/trim";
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
    std::string _trimContent;
    std::optional<bool> _trimLeading;
    std::optional<bool> _trimTrailing;
    std::optional<bool> _trimSpaceBetweenWordTo1;
    std::optional<bool> _trimNonBreakingSpaces;
    std::optional<bool> _removeExtraLineBreaks;
    std::optional<bool> _removeAllLineBreaks;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
