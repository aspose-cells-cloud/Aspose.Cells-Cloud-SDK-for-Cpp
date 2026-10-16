#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostSplitRequest Split Excel spreadsheet files based on worksheets and create output files in various formats..
class PostSplitRequest : public HttpRequest {
public:
    using ClassName = PostSplitRequest;

    static std::shared_ptr<ClassName> Create(const std::string& file, const std::string& outFormat) {
        if (file.empty()) throw std::invalid_argument("File must not be empty");
        if (outFormat.empty()) throw std::invalid_argument("outFormat must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_file = file;
        request->_outFormat = outFormat;
        return request;
    }

    static std::shared_ptr<ClassName> CreateFromBytes(const std::vector<uint8_t>& fileData, const std::string& fileFileName, const std::string& outFormat) {
        if (fileData.empty()) throw std::invalid_argument("File data must not be empty");
        if (fileFileName.empty()) throw std::invalid_argument("File filename must not be empty");
        if (outFormat.empty()) throw std::invalid_argument("outFormat must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_fileData = std::move(fileData);
        request->_fileFileName = std::move(fileFileName);
        request->_outFormat = outFormat;
        return request;
    }

    /// The password needed to open an Excel file.
    PostSplitRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// sheet index
    PostSplitRequest& SetFrom(std::optional<int32_t> value) { _from = std::move(value); return *this; }
    /// sheet index
    PostSplitRequest& SetTo(std::optional<int32_t> value) { _to = std::move(value); return *this; }
    /// Whether check restriction of excel file when user modify cells related objects.
    PostSplitRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostSplitRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }

    /// File to upload (as in-memory bytes).
    PostSplitRequest& SetFileBytes(std::vector<uint8_t> data, std::string fileName) { _fileData = std::move(data); _fileFileName = std::move(fileName); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/split";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("outFormat", _outFormat);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (_from.has_value()) params.emplace_back("from", std::to_string(_from.value()));
        if (_to.has_value()) params.emplace_back("to", std::to_string(_to.value()));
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
    std::string _outFormat;
    std::string _password;
    std::optional<int32_t> _from;
    std::optional<int32_t> _to;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::vector<uint8_t> _fileData;
    std::string _fileFileName;
};

} // namespace Aspose::Cells::Cloud
