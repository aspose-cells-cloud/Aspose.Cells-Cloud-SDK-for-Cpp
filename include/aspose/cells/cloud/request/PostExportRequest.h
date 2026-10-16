#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostExportRequest Export Excel internal elements or the workbook itself to various format files..
class PostExportRequest : public HttpRequest {
public:
    using ClassName = PostExportRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        return request;
    }

    /// Exported object type:workbook/worksheet/chart/comment/picture/shape/listobject/oleobject.
    PostExportRequest& SetObjectType(std::string value) { _objectType = std::move(value); return *this; }
    /// The conversion format(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers).
    PostExportRequest& SetFormat(std::string value) { _format = std::move(value); return *this; }
    /// The password needed to open an Excel file.
    PostExportRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostExportRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostExportRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    /// Use Custom fonts.
    PostExportRequest& SetFontsLocation(std::string value) { _fontsLocation = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostExportRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/export";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_objectType.empty()) params.emplace_back("objectType", _objectType);
        if (!_format.empty()) params.emplace_back("format", _format);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        if (!_region.empty()) params.emplace_back("region", _region);
        if (!_fontsLocation.empty()) params.emplace_back("FontsLocation", _fontsLocation);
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
    std::string _objectType;
    std::string _format;
    std::string _password;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::string _fontsLocation;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
