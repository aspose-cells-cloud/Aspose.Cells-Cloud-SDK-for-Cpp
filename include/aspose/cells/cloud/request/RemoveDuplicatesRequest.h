#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// RemoveDuplicatesRequest Removes duplicate values in the worksheet/range/table..
class RemoveDuplicatesRequest : public HttpRequest {
public:
    using ClassName = RemoveDuplicatesRequest;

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

    /// The worksheet name.
    RemoveDuplicatesRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Range name that need deduplication.
    RemoveDuplicatesRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// Table name that need deduplication.
    RemoveDuplicatesRequest& SetTable(std::string value) { _table = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    RemoveDuplicatesRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    RemoveDuplicatesRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    RemoveDuplicatesRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    RemoveDuplicatesRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    RemoveDuplicatesRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/remove/duplicates";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_range.empty()) params.emplace_back("range", _range);
        if (!_table.empty()) params.emplace_back("table", _table);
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
    std::string _worksheet;
    std::string _range;
    std::string _table;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
