#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ImportCSVDataIntoSpreadsheetRequest Import CSV data file into the local spreadsheet..
class ImportCSVDataIntoSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = ImportCSVDataIntoSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& datafile, const std::string& spreadsheet, const std::string& worksheet, const std::string& startcell) {
        if (datafile.empty()) throw std::invalid_argument("datafile must not be empty");
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (startcell.empty()) throw std::invalid_argument("startcell must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_datafile = datafile;
        request->_spreadsheet = spreadsheet;
        request->_worksheet = worksheet;
        request->_startcell = startcell;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& datafileData, const std::string& datafileFileName, const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& worksheet, const std::string& startcell) {
        if (datafileData.empty()) throw std::invalid_argument("datafile data must not be empty");
        if (datafileFileName.empty()) throw std::invalid_argument("datafile filename must not be empty");
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (startcell.empty()) throw std::invalid_argument("startcell must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_datafileData = std::move(datafileData);
        request->_datafileFileName = std::move(datafileFileName);
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_worksheet = worksheet;
        request->_startcell = startcell;
        return request;
    }

    /// Controls the insertion behavior. true: inserts data; false: overwrites existing data.
    ImportCSVDataIntoSpreadsheetRequest& SetInsert(std::optional<bool> value) { _insert = std::move(value); return *this; }
    /// Whether the string in text file is converted to numeric data.
    ImportCSVDataIntoSpreadsheetRequest& SetConvertNumericData(std::optional<bool> value) { _convertNumericData = std::move(value); return *this; }
    ImportCSVDataIntoSpreadsheetRequest& SetSplitter(std::string value) { _splitter = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    ImportCSVDataIntoSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    ImportCSVDataIntoSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Use Custom fonts.
    ImportCSVDataIntoSpreadsheetRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ImportCSVDataIntoSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ImportCSVDataIntoSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload data file. (as in-memory bytes).
    ImportCSVDataIntoSpreadsheetRequest& SetDatafileBytes(std::vector<uint8_t> data, std::string fileName) { _datafileData = std::move(data); _datafileFileName = std::move(fileName); return *this; }
    /// Upload spreadsheet file. (as in-memory bytes).
    ImportCSVDataIntoSpreadsheetRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/import/data/csv";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet", _worksheet);
        params.emplace_back("startcell", _startcell);
        if (_insert.has_value()) params.emplace_back("insert", _insert.value() ? "true" : "false");
        if (_convertNumericData.has_value()) params.emplace_back("convertNumericData", _convertNumericData.value() ? "true" : "false");
        if (!_splitter.empty()) params.emplace_back("splitter", _splitter);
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
        form.push_back({"datafile", _datafile, true, _datafileData, _datafileFileName});
        form.push_back({"Spreadsheet", _spreadsheet, true, _spreadsheetData, _spreadsheetFileName});
        return form;
    }

private:
    std::string _datafile;
    std::string _spreadsheet;
    std::string _worksheet;
    std::string _startcell;
    std::optional<bool> _insert;
    std::optional<bool> _convertNumericData;
    std::string _splitter;
    std::string _outPath;
    std::string _outStorageName;
    std::string _fontsLocation;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _datafileData;
    std::string _datafileFileName;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
