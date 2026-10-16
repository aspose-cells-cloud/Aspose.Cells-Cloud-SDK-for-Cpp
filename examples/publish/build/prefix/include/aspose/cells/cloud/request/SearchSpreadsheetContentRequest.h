#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SearchSpreadsheetContentRequest Search text in the local spreadsheet..
class SearchSpreadsheetContentRequest : public HttpRequest {
public:
    using ClassName = SearchSpreadsheetContentRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& searchText) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (searchText.empty()) throw std::invalid_argument("searchText must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_searchText = searchText;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& searchText) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (searchText.empty()) throw std::invalid_argument("searchText must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_searchText = searchText;
        return request;
    }

    /// Ignore the text of the search.
    SearchSpreadsheetContentRequest& SetIgnoringCase(std::optional<bool> value) { _ignoringCase = std::move(value); return *this; }
    /// Specify the worksheet for the lookup.
    SearchSpreadsheetContentRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the cell area for the lookup
    SearchSpreadsheetContentRequest& SetCellArea(std::string value) { _cellArea = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SearchSpreadsheetContentRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SearchSpreadsheetContentRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    SearchSpreadsheetContentRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/search/content";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("searchText", _searchText);
        if (_ignoringCase.has_value()) params.emplace_back("ignoringCase", _ignoringCase.value() ? "true" : "false");
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_cellArea.empty()) params.emplace_back("cellArea", _cellArea);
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
    std::string _searchText;
    std::optional<bool> _ignoringCase;
    std::string _worksheet;
    std::string _cellArea;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
