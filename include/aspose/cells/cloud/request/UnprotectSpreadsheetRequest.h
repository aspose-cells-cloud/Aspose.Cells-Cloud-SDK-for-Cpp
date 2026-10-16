#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// UnprotectSpreadsheetRequest Removes dual-layer password protection from Excel spreadsheets, supporting both open and modify passwords with encryption..
class UnprotectSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = UnprotectSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& password, const std::string& modifyPassword) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (password.empty()) throw std::invalid_argument("password must not be empty");
        if (modifyPassword.empty()) throw std::invalid_argument("modifyPassword must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_password = password;
        request->_modifyPassword = modifyPassword;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& password, const std::string& modifyPassword) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (password.empty()) throw std::invalid_argument("password must not be empty");
        if (modifyPassword.empty()) throw std::invalid_argument("modifyPassword must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_password = password;
        request->_modifyPassword = modifyPassword;
        return request;
    }

    /// (Optional) The folder path where the workbook is stored. The default is null.
    UnprotectSpreadsheetRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    UnprotectSpreadsheetRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    UnprotectSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    UnprotectSpreadsheetRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/unprotection/spreadsheet";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("password", _password);
        params.emplace_back("modifyPassword", _modifyPassword);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (!_region.empty()) params.emplace_back("region", _region);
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
    std::string _password;
    std::string _modifyPassword;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
