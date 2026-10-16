#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// AddTextInRemoteSpreadsheetRequest Specify appending text to multiple cells at once, allowing you to add prefixes, suffixes, labels, or any specific characters. You can choose the exact position of the text—in the beginning, at the end, or before or after certain characters in the cell..
class AddTextInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = AddTextInRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet, const std::string& range, const std::string& text, const std::string& position) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (position.empty()) throw std::invalid_argument("position must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        request->_range = range;
        request->_text = text;
        request->_position = position;
        return request;
    }

    /// Indicates selecting the specific position to add text based on the content of the text.
    AddTextInRemoteSpreadsheetRequest& SetSelectText(std::string value) { _selectText = std::move(value); return *this; }
    /// Indicates skip empty cells.
    AddTextInRemoteSpreadsheetRequest& SetSkipEmptyCells(std::optional<bool> value) { _skipEmptyCells = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    AddTextInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    AddTextInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    AddTextInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    AddTextInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/add/text";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
        params.emplace_back("position", _position);
        if (!_selectText.empty()) params.emplace_back("selectText", _selectText);
        if (_skipEmptyCells.has_value()) params.emplace_back("skipEmptyCells", _skipEmptyCells.value() ? "true" : "false");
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
    std::string _text;
    std::string _position;
    std::string _selectText;
    std::optional<bool> _skipEmptyCells;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
