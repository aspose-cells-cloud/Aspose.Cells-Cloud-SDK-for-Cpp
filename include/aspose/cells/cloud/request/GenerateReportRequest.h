#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GenerateReportRequest Generates a single report file from a Smart Marker template and JSON data..
class GenerateReportRequest : public HttpRequest {
public:
    using ClassName = GenerateReportRequest;

    static std::shared_ptr<ClassName> Create(const std::string& data, const std::string& _template) {
        if (data.empty()) throw std::invalid_argument("data must not be empty");
        if (_template.empty()) throw std::invalid_argument("template must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_data = data;
        request->_template = _template;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& dataData, const std::string& dataFileName, const std::vector<uint8_t>& _templateData, const std::string& _templateFileName) {
        if (dataData.empty()) throw std::invalid_argument("data data must not be empty");
        if (dataFileName.empty()) throw std::invalid_argument("data filename must not be empty");
        if (_templateData.empty()) throw std::invalid_argument("template data must not be empty");
        if (_templateFileName.empty()) throw std::invalid_argument("template filename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_dataData = std::move(dataData);
        request->_dataFileName = std::move(dataFileName);
        request->_templateData = std::move(_templateData);
        request->_templateFileName = std::move(_templateFileName);
        return request;
    }

    /// The output format of the generated report (default: xlsx).
    GenerateReportRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// The Smart Marker data source name; inferred from the template when omitted.
    GenerateReportRequest& SetReportObjectName(std::string value) { _reportObjectName = std::move(value); return *this; }
    /// Output file name, optionally with ${Field} / {Field} placeholders.
    GenerateReportRequest& SetFilename(std::string value) { _filename = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    GenerateReportRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    GenerateReportRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// (Optional) Autofits all rows in worksheets.
    GenerateReportRequest& SetAutoRowsFit(std::optional<bool> value) { _autoRowsFit = std::move(value); return *this; }
    /// (Optional) Autofits all columns in worksheets.
    GenerateReportRequest& SetAutoColumnsFit(std::optional<bool> value) { _autoColumnsFit = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    GenerateReportRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    GenerateReportRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Report data: a JSON string or a JSON file containing a single object, an array of objects, or the { ReportObjectName, ReportDatas } envelope. (as in-memory bytes).
    GenerateReportRequest& SetDataBytes(std::vector<uint8_t> data, std::string fileName) { _dataData = std::move(data); _dataFileName = std::move(fileName); return *this; }
    /// Upload report template file: an Excel workbook containing smart markers (e.g., &=Data.FieldName). (as in-memory bytes).
    GenerateReportRequest& Set_templateBytes(std::vector<uint8_t> data, std::string fileName) { _templateData = std::move(data); _templateFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/report/generate";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_reportObjectName.empty()) params.emplace_back("reportObjectName", _reportObjectName);
        if (!_filename.empty()) params.emplace_back("filename", _filename);
        if (!_outPath.empty()) params.emplace_back("outPath", _outPath);
        if (!_outStorageName.empty()) params.emplace_back("outStorageName", _outStorageName);
        if (_autoRowsFit.has_value()) params.emplace_back("AutoRowsFit", _autoRowsFit.value() ? "true" : "false");
        if (_autoColumnsFit.has_value()) params.emplace_back("AutoColumnsFit", _autoColumnsFit.value() ? "true" : "false");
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
        form.push_back({"data", _data, true, _dataData, _dataFileName});
        form.push_back({"template", _template, true, _templateData, _templateFileName});
        return form;
    }

private:
    std::string _data;
    std::string _template;
    std::string _format;
    std::string _reportObjectName;
    std::string _filename;
    std::string _outPath;
    std::string _outStorageName;
    std::optional<bool> _autoRowsFit;
    std::optional<bool> _autoColumnsFit;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _dataData;
    std::string _dataFileName;
    std::vector<uint8_t> _templateData;
    std::string _templateFileName;
};

} // namespace Aspose::Cells::Cloud
