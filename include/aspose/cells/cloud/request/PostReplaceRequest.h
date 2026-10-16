#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostReplaceRequest Replace specified text with new text in Excel files..
class PostReplaceRequest : public HttpRequest {
public:
    using ClassName = PostReplaceRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& text, const std::string& newtext) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (newtext.empty()) throw std::invalid_argument("newtext must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_text = text;
        request->_newtext = newtext;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& text, const std::string& newtext) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (text.empty()) throw std::invalid_argument("text must not be empty");
        if (newtext.empty()) throw std::invalid_argument("newtext must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_text = text;
        request->_newtext = newtext;
        return request;
    }

    /// The password needed to open an Excel file.
    PostReplaceRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// The worksheet name. Locate the specified text content in the worksheet.
    PostReplaceRequest& SetSheetname(std::string value) { _sheetname = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostReplaceRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostReplaceRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/replace";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("text", _text);
        params.emplace_back("newtext", _newtext);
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
    std::string _newtext;
    std::string _password;
    std::string _sheetname;
    std::optional<bool> _checkExcelRestriction;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
