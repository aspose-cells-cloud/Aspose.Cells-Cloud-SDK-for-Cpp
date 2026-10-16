#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ConvertTextRequest Indicates converting the numbers stored as text into the correct number format, replacing unwanted characters and line breaks with the desired characters, and converting accented characters to their equivalent characters without accents..
class ConvertTextRequest : public HttpRequest {
public:
    using ClassName = ConvertTextRequest;

    static std::shared_ptr<ClassName> Create(const std::string& spreadsheet, const std::string& convertTextType) {
        if (spreadsheet.empty()) throw std::invalid_argument("Spreadsheet must not be empty");
        if (convertTextType.empty()) throw std::invalid_argument("convertTextType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheet = spreadsheet;
        request->_convertTextType = convertTextType;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& spreadsheetData, const std::string& spreadsheetFileName, const std::string& convertTextType) {
        if (spreadsheetData.empty()) throw std::invalid_argument("Spreadsheet data must not be empty");
        if (spreadsheetFileName.empty()) throw std::invalid_argument("Spreadsheet filename must not be empty");
        if (convertTextType.empty()) throw std::invalid_argument("convertTextType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_spreadsheetData = std::move(spreadsheetData);
        request->_spreadsheetFileName = std::move(spreadsheetFileName);
        request->_convertTextType = convertTextType;
        return request;
    }

    /// Indicates the source characters.
    ConvertTextRequest& SetSourceCharacters(std::string value) { _sourceCharacters = std::move(value); return *this; }
    /// Indicates the target characters.
    ConvertTextRequest& SetTargetCharacters(std::string value) { _targetCharacters = std::move(value); return *this; }
    /// Specify the worksheet of spreadsheet.
    ConvertTextRequest& SetWorksheet(std::string value) { _worksheet = std::move(value); return *this; }
    /// Specify the worksheet range of spreadsheet.
    ConvertTextRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    ConvertTextRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    ConvertTextRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ConvertTextRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ConvertTextRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload spreadsheet file. (as in-memory bytes).
    ConvertTextRequest& SetSpreadsheetBytes(std::vector<uint8_t> data, std::string fileName) { _spreadsheetData = std::move(data); _spreadsheetFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/content/convert/text";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("convertTextType", _convertTextType);
        if (!_sourceCharacters.empty()) params.emplace_back("sourceCharacters", _sourceCharacters);
        if (!_targetCharacters.empty()) params.emplace_back("targetCharacters", _targetCharacters);
        if (!_worksheet.empty()) params.emplace_back("worksheet", _worksheet);
        if (!_range.empty()) params.emplace_back("range", _range);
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
    std::string _convertTextType;
    std::string _sourceCharacters;
    std::string _targetCharacters;
    std::string _worksheet;
    std::string _range;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _spreadsheetData;
    std::string _spreadsheetFileName;
};

} // namespace Aspose::Cells::Cloud
