#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetHyperlinkRequest Add hyperlink in the worksheet..
class PutWorksheetHyperlinkRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetHyperlinkRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t firstRow, int32_t firstColumn, int32_t totalRows, int32_t totalColumns, const std::string& address) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (address.empty()) throw std::invalid_argument("address must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_firstRow = firstRow;
        request->_firstColumn = firstColumn;
        request->_totalRows = totalRows;
        request->_totalColumns = totalColumns;
        request->_address = address;
        return request;
    }

    /// The folder where the file is situated.
    PutWorksheetHyperlinkRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetHyperlinkRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/hyperlinks";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("firstRow", std::to_string(_firstRow));
        params.emplace_back("firstColumn", std::to_string(_firstColumn));
        params.emplace_back("totalRows", std::to_string(_totalRows));
        params.emplace_back("totalColumns", std::to_string(_totalColumns));
        params.emplace_back("address", _address);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        return std::nullopt;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _firstRow;
    int32_t _firstColumn;
    int32_t _totalRows;
    int32_t _totalColumns;
    std::string _address;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
