#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostClearObjectsRequest Clear internal elements in Excel files and generate output files in various formats..
class PostClearObjectsRequest : public HttpRequest {
public:
    using ClassName = PostClearObjectsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& objecttype) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (objecttype.empty()) throw std::invalid_argument("objecttype must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_objecttype = objecttype;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& objecttype) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (objecttype.empty()) throw std::invalid_argument("objecttype must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_objecttype = objecttype;
        return request;
    }

    /// The worksheet name, specify the scope of the deletion.
    PostClearObjectsRequest& SetSheetname(std::string value) { _sheetname = std::move(value); return *this; }
    /// The output data file format.(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers)
    PostClearObjectsRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }
    /// The password needed to open an Excel file.
    PostClearObjectsRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostClearObjectsRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostClearObjectsRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostClearObjectsRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/clearobjects";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("objecttype", _objecttype);
        if (!_sheetname.empty()) params.emplace_back("sheetname", _sheetname);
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
    std::string _objecttype;
    std::string _sheetname;
    std::string _outFormat;
    std::string _password;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
