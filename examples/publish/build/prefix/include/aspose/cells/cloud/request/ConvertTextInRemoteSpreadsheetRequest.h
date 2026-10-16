#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// ConvertTextInRemoteSpreadsheetRequest Indicates converting the numbers stored as text into the correct number format, replacing unwanted characters and line breaks with the desired characters, and converting accented characters to their equivalent characters without accents..
class ConvertTextInRemoteSpreadsheetRequest : public HttpRequest {
public:
    using ClassName = ConvertTextInRemoteSpreadsheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& worksheet, const std::string& range, const std::string& convertTextType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (worksheet.empty()) throw std::invalid_argument("worksheet must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (convertTextType.empty()) throw std::invalid_argument("convertTextType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_worksheet = worksheet;
        request->_range = range;
        request->_convertTextType = convertTextType;
        return request;
    }

    /// Indicates the source characters.
    ConvertTextInRemoteSpreadsheetRequest& SetSourceCharacters(std::string value) { _sourceCharacters = std::move(value); return *this; }
    /// Indicates the target characters.
    ConvertTextInRemoteSpreadsheetRequest& SetTargetCharacters(std::string value) { _targetCharacters = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    ConvertTextInRemoteSpreadsheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// (Optional) The name of the storage if using custom cloud storage. Use default storage if omitted.
    ConvertTextInRemoteSpreadsheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    ConvertTextInRemoteSpreadsheetRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    ConvertTextInRemoteSpreadsheetRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_worksheet) + "/range/" + UrlEncode(_range) + "/content/convert/text";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("convertTextType", _convertTextType);
        if (!_sourceCharacters.empty()) params.emplace_back("sourceCharacters", _sourceCharacters);
        if (!_targetCharacters.empty()) params.emplace_back("targetCharacters", _targetCharacters);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_password.empty()) params.emplace_back("password", _password);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _worksheet;
    std::string _range;
    std::string _convertTextType;
    std::string _sourceCharacters;
    std::string _targetCharacters;
    std::string _folder;
    std::string _storageName;
    std::string _region;
    std::string _password;
};

} // namespace Aspose::Cells::Cloud
