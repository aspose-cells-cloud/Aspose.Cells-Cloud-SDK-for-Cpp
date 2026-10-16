#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostRepairRequest Repair abnormal files and generate files in various formats..
class PostRepairRequest : public HttpRequest {
public:
    using ClassName = PostRepairRequest;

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

    /// The output data file format.(CSV/XLS/HTML/MHTML/ODS/PDF/XML/TXT/TIFF/XLSB/XLSM/XLSX/XLTM/XLTX/XPS/PNG/JPG/JPEG/GIF/EMF/BMP/MD[Markdown]/Numbers)
    PostRepairRequest& SetOutFormat(std::string value) { _outFormat = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostRepairRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/repair";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_outFormat.empty()) params.emplace_back("outFormat", _outFormat);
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
    std::string _outFormat;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
