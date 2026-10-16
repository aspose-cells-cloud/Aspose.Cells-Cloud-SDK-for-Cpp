#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SplitTableRequest Split an Excel worksheet tale into multiple sheets by column value..
class SplitTableRequest : public HttpRequest {
public:
    using ClassName = SplitTableRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& worksheet, const std::string& tableName, const std::string& splitColumnName, bool saveSplitColumn, int32_t splitRowNumber, bool toNewWorkbook, bool toMultipleFiles) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (tableName.empty()) throw std::invalid_argument("tableName must not be empty");
        if (splitColumnName.empty()) throw std::invalid_argument("splitColumnName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_worksheet = worksheet;
        request->_tableName = tableName;
        request->_splitColumnName = splitColumnName;
        request->_saveSplitColumn = saveSplitColumn;
        request->_splitRowNumber = splitRowNumber;
        request->_toNewWorkbook = toNewWorkbook;
        request->_toMultipleFiles = toMultipleFiles;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& worksheet, const std::string& tableName, const std::string& splitColumnName, bool saveSplitColumn, int32_t splitRowNumber, bool toNewWorkbook, bool toMultipleFiles) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (tableName.empty()) throw std::invalid_argument("tableName must not be empty");
        if (splitColumnName.empty()) throw std::invalid_argument("splitColumnName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_worksheet = worksheet;
        request->_tableName = tableName;
        request->_splitColumnName = splitColumnName;
        request->_saveSplitColumn = saveSplitColumn;
        request->_splitRowNumber = splitRowNumber;
        request->_toNewWorkbook = toNewWorkbook;
        request->_toMultipleFiles = toMultipleFiles;
        return request;
    }

    /// (Optional) The folder path where the workbook is stored. The default is null.
    SplitTableRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    SplitTableRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    SplitTableRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SplitTableRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SplitTableRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    SplitTableRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/split/table";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet", _worksheet);
        params.emplace_back("tableName", _tableName);
        params.emplace_back("splitColumnName", _splitColumnName);
        params.emplace_back("saveSplitColumn", _saveSplitColumn ? "true" : "false");
        params.emplace_back("splitRowNumber", std::to_string(_splitRowNumber));
        params.emplace_back("toNewWorkbook", _toNewWorkbook ? "true" : "false");
        params.emplace_back("toMultipleFiles", _toMultipleFiles ? "true" : "false");
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (!_fontsLocation.empty()) params.emplace_back("fontsLocation", _fontsLocation);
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
    std::string _tableName;
    std::string _splitColumnName;
    bool _saveSplitColumn;
    int32_t _splitRowNumber;
    bool _toNewWorkbook;
    bool _toMultipleFiles;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
