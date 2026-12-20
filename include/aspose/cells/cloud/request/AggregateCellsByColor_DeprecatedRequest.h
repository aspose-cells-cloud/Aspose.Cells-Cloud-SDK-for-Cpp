#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// AggregateCellsByColor_DeprecatedRequest Deprecated: Use AggregateCellsByColor instead. This endpoint exists only for backward compatibility with clients that used the misspelled route calculate/aggergate/color. It will be removed in a future major version..
class AggregateCellsByColor_DeprecatedRequest : public HttpRequest {
public:
    using ClassName = AggregateCellsByColor_DeprecatedRequest;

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

    AggregateCellsByColor_DeprecatedRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    AggregateCellsByColor_DeprecatedRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    AggregateCellsByColor_DeprecatedRequest& SetOperation(std::string value) { _operation = std::move(value); return *this; }
    AggregateCellsByColor_DeprecatedRequest& SetColorPosition(std::string value) { _colorPosition = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    AggregateCellsByColor_DeprecatedRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    AggregateCellsByColor_DeprecatedRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    AggregateCellsByColor_DeprecatedRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/calculate/aggergate/color";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_range.empty()) params.emplace_back("range", _range);
        if (!_operation.empty()) params.emplace_back("operation", _operation);
        if (!_colorPosition.empty()) params.emplace_back("colorPosition", _colorPosition);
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
    std::string _operation;
    std::string _colorPosition;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
