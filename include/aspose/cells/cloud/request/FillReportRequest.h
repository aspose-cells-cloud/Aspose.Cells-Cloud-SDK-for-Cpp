#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// FillReportRequest Fills JSON data into a new spreadsheet as a formatted table, without any template..
class FillReportRequest : public HttpRequest {
public:
    using ClassName = FillReportRequest;

    static std::shared_ptr<ClassName> Create(const std::string& data) {
        if (data.empty()) throw std::invalid_argument("data must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_data = data;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& dataData, const std::string& dataFileName) {
        if (dataData.empty()) throw std::invalid_argument("data data must not be empty");
        if (dataFileName.empty()) throw std::invalid_argument("data filename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_dataData = std::move(dataData);
        request->_dataFileName = std::move(dataFileName);
        return request;
    }

    /// The output format of the generated spreadsheet (default: xlsx).
    FillReportRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// Optional comma separated list of columns to select and order.
    FillReportRequest& SetColumns(std::string value) { _columns = std::move(value); return *this; }
    /// Output file name, optionally with ${Field} / {Field} placeholders.
    FillReportRequest& SetFilename(std::string value) { _filename = std::move(value); return *this; }
    /// (Optional) The folder path where the workbook is stored. The default is null.
    FillReportRequest& SetOutPath(std::string value) { _outPath = std::move(value); return *this; }
    /// Output file Storage Name.
    FillReportRequest& SetOutStorageName(std::string value) { _outStorageName = std::move(value); return *this; }
    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    FillReportRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    FillReportRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Report data: a JSON string or a JSON file containing a single object, an array of objects, or the { ReportObjectName, ReportDatas } envelope. (as in-memory bytes).
    FillReportRequest& SetDataBytes(std::vector<uint8_t> data, std::string fileName) { _dataData = std::move(data); _dataFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/report/fill";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_columns.empty()) params.emplace_back("columns", _columns);
        if (!_filename.empty()) params.emplace_back("filename", _filename);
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
        form.push_back({"data", _data, true, _dataData, _dataFileName});
        return form;
    }

private:
    std::string _data;
    std::string _format;
    std::string _columns;
    std::string _filename;
    std::string _outPath;
    std::string _outStorageName;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _dataData;
    std::string _dataFileName;
};

} // namespace Aspose::Cells::Cloud
