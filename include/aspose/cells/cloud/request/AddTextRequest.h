#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// AddTextRequest Specify appending text to multiple cells at once, allowing you to add prefixes, suffixes, labels, or any specific characters. You can choose the exact position of the text—in the beginning, at the end, or before or after certain characters in the cell..
class AddTextRequest : public HttpRequest {
public:
    using ClassName = AddTextRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& text, const std::string& position) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (position.empty()) throw std::invalid_argument("position must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_text = text;
        request->_position = position;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& text, const std::string& position) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (position.empty()) throw std::invalid_argument("position must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_text = text;
        request->_position = position;
        return request;
    }

    /// Indicates selecting the specific position to add text based on the content of the text.
    AddTextRequest& SetSelectText(std::string value) { _selectText = std::move(value); return *this; }
    /// Indicates skip empty cells.
    AddTextRequest& SetSkipEmptyCells(std::optional<bool> value) { _skipEmptyCells = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    AddTextRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    AddTextRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    AddTextRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    AddTextRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    AddTextRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    AddTextRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    AddTextRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/add/text";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
        params.emplace_back("position", _position);
        if (!_selectText.empty()) params.emplace_back("selectText", _selectText);
        if (_skipEmptyCells.has_value()) params.emplace_back("skipEmptyCells", _skipEmptyCells.value() ? "true" : "false");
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
    std::string _text;
    std::string _position;
    std::string _selectText;
    std::optional<bool> _skipEmptyCells;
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
