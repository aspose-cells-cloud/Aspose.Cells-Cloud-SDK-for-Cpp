#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SwapRangeRequest The Swap Ranges for Excel API provides a powerful tool to move any two columns, rows, ranges, or individual cells within an Excel file. This API allows users to re-arrange their tables quickly and efficiently, ensuring that the original data formatting is preserved and all existing formulas continue to function correctly. By leveraging this API, users can streamline their data manipulation tasks and maintain the integrity of their spreadsheets..
class SwapRangeRequest : public HttpRequest {
public:
    using ClassName = SwapRangeRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& worksheet1, const std::string& range1, const std::string& worksheet2, const std::string& range2) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (worksheet1.empty()) throw std::invalid_argument("worksheet1 must not be empty");
        if (range1.empty()) throw std::invalid_argument("range1 must not be empty");
        if (worksheet2.empty()) throw std::invalid_argument("worksheet2 must not be empty");
        if (range2.empty()) throw std::invalid_argument("range2 must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_worksheet1 = worksheet1;
        request->_range1 = range1;
        request->_worksheet2 = worksheet2;
        request->_range2 = range2;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& worksheet1, const std::string& range1, const std::string& worksheet2, const std::string& range2) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (worksheet1.empty()) throw std::invalid_argument("worksheet1 must not be empty");
        if (range1.empty()) throw std::invalid_argument("range1 must not be empty");
        if (worksheet2.empty()) throw std::invalid_argument("worksheet2 must not be empty");
        if (range2.empty()) throw std::invalid_argument("range2 must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_worksheet1 = worksheet1;
        request->_range1 = range1;
        request->_worksheet2 = worksheet2;
        request->_range2 = range2;
        return request;
    }

    /// (Optional) The folder path where the workbook is stored. The default is null.
    SwapRangeRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    SwapRangeRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SwapRangeRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SwapRangeRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    SwapRangeRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/swap/range";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("worksheet1", _worksheet1);
        params.emplace_back("range1", _range1);
        params.emplace_back("worksheet2", _worksheet2);
        params.emplace_back("range2", _range2);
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
    std::string _worksheet1;
    std::string _range1;
    std::string _worksheet2;
    std::string _range2;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
