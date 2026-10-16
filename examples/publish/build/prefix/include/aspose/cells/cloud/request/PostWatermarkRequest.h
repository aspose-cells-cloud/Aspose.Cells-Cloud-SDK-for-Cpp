#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWatermarkRequest Add Text Watermark to Excel files and generate output files in various formats..
class PostWatermarkRequest : public HttpRequest {
public:
    using ClassName = PostWatermarkRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& text, const std::string& color) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (color.empty()) throw std::invalid_argument("color must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_text = text;
        request->_color = color;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& text, const std::string& color) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (color.empty()) throw std::invalid_argument("color must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_text = text;
        request->_color = color;
        return request;
    }

    /// The output data file format.(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers)
    PostWatermarkRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }
    /// The password needed to open an Excel file.
    PostWatermarkRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostWatermarkRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostWatermarkRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostWatermarkRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/watermark";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
        params.emplace_back("color", _color);
        if (!_outFormat.empty()) params.emplace_back("outFormat", _outFormat);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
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
        form.push_back({"File", _file, true, _fileData, _fileFileName});
        return form;
    }

private:
    std::string _file;
    std::string _text;
    std::string _color;
    std::string _outFormat;
    std::string _password;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
