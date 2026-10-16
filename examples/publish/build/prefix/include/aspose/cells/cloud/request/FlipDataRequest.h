#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// FlipDataRequest Transposes a specified data range (rows become columns, columns become rows)..
class FlipDataRequest : public HttpRequest {
public:
    using ClassName = FlipDataRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& worksheet, const std::string& cellArea) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_worksheet = worksheet;
        request->_cellArea = cellArea;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& worksheet, const std::string& cellArea) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (cellArea.empty()) throw std::invalid_argument("cellArea must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_worksheet = worksheet;
        request->_cellArea = cellArea;
        return request;
    }

    /// Horizontal/Vertical Flip.
    FlipDataRequest& SetHorizontal(std::optional<bool> value) { _horizontal = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    FlipDataRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    FlipDataRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    FlipDataRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    FlipDataRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    FlipDataRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/flip";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet", _worksheet);
        params.emplace_back("cellArea", _cellArea);
        if (_horizontal.has_value()) params.emplace_back("Horizontal", _horizontal.value() ? "true" : "false");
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
    std::string _cellArea;
    std::optional<bool> _horizontal;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
