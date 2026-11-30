#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// SmartMarkerTemplateRequest Generates reports using Smart Marker template technology with JSON data..
class SmartMarkerTemplateRequest : public HttpRequest {
public:
    using ClassName = SmartMarkerTemplateRequest;

    static std::shared_ptr<ClassName> Create(const std::string& datafile, const std::string& templatefile) {
        if (datafile.empty()) throw std::invalid_argument("datafile must not be empty");
        if (templatefile.empty()) throw std::invalid_argument("templatefile must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_datafile = datafile;
        request->_templatefile = templatefile;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& datafileData, const std::string& datafileFileName, const std::vector<uint8_t>& templatefileData, const std::string& templatefileFileName) {
        if (datafileData.empty()) throw std::invalid_argument("datafile data must not be empty");
        if (datafileFileName.empty()) throw std::invalid_argument("datafile filename must not be empty");
        if (templatefileData.empty()) throw std::invalid_argument("templatefile data must not be empty");
        if (templatefileFileName.empty()) throw std::invalid_argument("templatefile filename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_datafileData = std::move(datafileData);
        request->_datafileFileName = std::move(datafileFileName);
        request->_templatefileData = std::move(templatefileData);
        request->_templatefileFileName = std::move(templatefileFileName);
        return request;
    }

    /// Spreadsheet region/language setting (e.g., `en-US`, `fr-FR`). Influences number formatting, date parsing, and locale‑specific behavior.
    SmartMarkerTemplateRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// The password for opening spreadsheet file.
    SmartMarkerTemplateRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }

    /// Upload smartmarker template json data file. (as in-memory bytes).
    SmartMarkerTemplateRequest& SetDatafileBytes(std::vector<uint8_t> data, std::string fileName) { _datafileData = std::move(data); _datafileFileName = std::move(fileName); return *this; }
    /// Upload smartmarker template file. (as in-memory bytes).
    SmartMarkerTemplateRequest& SetTemplatefileBytes(std::vector<uint8_t> data, std::string fileName) { _templatefileData = std::move(data); _templatefileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v4.0"; }

    std::string GetPath() const override {
        return "/cells/report/smart/template";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
        form.push_back({"datafile", _datafile, true, _datafileData, _datafileFileName});
        form.push_back({"templatefile", _templatefile, true, _templatefileData, _templatefileFileName});
        return form;
    }

private:
    std::string _datafile;
    std::string _templatefile;
    std::string _region;
    std::string _password;
    std::vector<uint8_t> _datafileData;
    std::string _datafileFileName;
    std::vector<uint8_t> _templatefileData;
    std::string _templatefileFileName;
};

} // namespace Aspose::Cells::Cloud
