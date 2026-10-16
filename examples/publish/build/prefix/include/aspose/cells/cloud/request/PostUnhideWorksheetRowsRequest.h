#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostUnhideWorksheetRowsRequest Unhide rows in the worksheet..
class PostUnhideWorksheetRowsRequest : public HttpRequest {
public:
    using ClassName = PostUnhideWorksheetRowsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t startrow, int32_t totalRows) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_startrow = startrow;
        request->_totalRows = totalRows;
        return request;
    }

    /// The new row height.
    PostUnhideWorksheetRowsRequest& SetHeight(std::optional<double> value) { _height = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostUnhideWorksheetRowsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostUnhideWorksheetRowsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/rows/unhide";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("startrow", std::to_string(_startrow));
        params.emplace_back("totalRows", std::to_string(_totalRows));
        if (_height.has_value()) params.emplace_back("height", std::to_string(_height.value()));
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
    int32_t _startrow;
    int32_t _totalRows;
    std::optional<double> _height;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
