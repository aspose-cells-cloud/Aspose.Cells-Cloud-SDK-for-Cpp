#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// TranslateSpreadsheetRequest Translates the entire spreadsheet to the specified target language..
class TranslateSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = TranslateSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& targetLanguage) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (targetLanguage.empty()) throw std::invalid_argument("targetLanguage must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_targetLanguage = targetLanguage;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& targetLanguage) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (targetLanguage.empty()) throw std::invalid_argument("targetLanguage must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_targetLanguage = targetLanguage;
        return request;
    }

    /// Optional. Full Chat Completions endpoint URL.
    TranslateSpreadsheetRequest& SetCustomEndpoint(std::string value) { _customEndpoint = std::move(value); return *this; }
    /// Optional. API key for the custom AI service.
    TranslateSpreadsheetRequest& SetCustomApiKey(std::string value) { _customApiKey = std::move(value); return *this; }
    /// Optional. Model name to use.
    TranslateSpreadsheetRequest& SetCustomModel(std::string value) { _customModel = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    TranslateSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    TranslateSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    TranslateSpreadsheetRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/ai/translate/spreadsheet";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("targetLanguage", _targetLanguage);
        if (!_customEndpoint.empty()) params.emplace_back("customEndpoint", _customEndpoint);
        if (!_customApiKey.empty()) params.emplace_back("customApiKey", _customApiKey);
        if (!_customModel.empty()) params.emplace_back("customModel", _customModel);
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
    std::string _targetLanguage;
    std::string _customEndpoint;
    std::string _customApiKey;
    std::string _customModel;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
