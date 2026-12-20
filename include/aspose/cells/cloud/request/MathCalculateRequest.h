#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// MathCalculateRequest The Math Calculate API enables you to perform a variety of mathematical operations on a selected range of cells. You can add or subtract a specific number from all selected cells, as well as multiply or divide individual cells and entire columns. This API simplifies complex calculations and enhances data manipulation capabilities..
class MathCalculateRequest : public HttpRequest {
public:
    using ClassName = MathCalculateRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& operation, const std::string& value) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (operation.empty()) throw std::invalid_argument("operation must not be empty");
        if (value.empty()) throw std::invalid_argument("value must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_operation = operation;
        request->_value = value;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& operation, const std::string& value) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (operation.empty()) throw std::invalid_argument("operation must not be empty");
        if (value.empty()) throw std::invalid_argument("value must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_operation = operation;
        request->_value = value;
        return request;
    }

    /// Specified worksheet.
    MathCalculateRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specified range.
    MathCalculateRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    MathCalculateRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    MathCalculateRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    MathCalculateRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/calculate/math";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("operation", _operation);
        params.emplace_back("value", _value);
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_range.empty()) params.emplace_back("range", _range);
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
    std::string _operation;
    std::string _value;
    std::string _worksheet;
    std::string _range;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
