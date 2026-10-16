#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostSearchRequest Search for specified text within Excel files..
class PostSearchRequest : public HttpRequest {
public:
    using ClassName = PostSearchRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& text) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_text = text;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& text) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_text = text;
        return request;
    }

    /// The password needed to open an Excel file.
    PostSearchRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// The worksheet name. Locate the specified text content in the worksheet.
    PostSearchRequest& SetSheetname(std::string value) { _sheetname = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostSearchRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostSearchRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/search";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (!_sheetname.empty()) params.emplace_back("sheetname", _sheetname);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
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
    std::string _password;
    std::string _sheetname;
    std::optional<bool> _checkExcelRestriction;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
