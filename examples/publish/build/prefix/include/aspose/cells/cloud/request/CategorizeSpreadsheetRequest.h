#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// CategorizeSpreadsheetRequest AI-powered data categorization: Automatically classifies spreadsheet column data into logical groups..
class CategorizeSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = CategorizeSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& targetColumn) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (targetColumn.empty()) throw std::invalid_argument("targetColumn must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_targetColumn = targetColumn;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& targetColumn) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (targetColumn.empty()) throw std::invalid_argument("targetColumn must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_targetColumn = targetColumn;
        return request;
    }

    /// Optional: The worksheet name to process. If not specified, all worksheets will be processed.
    CategorizeSpreadsheetRequest& SetSheetName(std::string value) { _sheetName = std::move(value); return *this; }
    /// Optional: Name for the new categorization column (default: "AI Category").
    CategorizeSpreadsheetRequest& SetNewColumnName(std::string value) { _newColumnName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    CategorizeSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    CategorizeSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    CategorizeSpreadsheetRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/ai/categorize/spreadsheet";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("targetColumn", _targetColumn);
        if (!_sheetName.empty()) params.emplace_back("sheetName", _sheetName);
        if (!_newColumnName.empty()) params.emplace_back("newColumnName", _newColumnName);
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
    std::string _targetColumn;
    std::string _sheetName;
    std::string _newColumnName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
