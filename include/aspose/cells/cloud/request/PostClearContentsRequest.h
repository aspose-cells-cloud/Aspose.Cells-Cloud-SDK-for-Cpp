#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostClearContentsRequest Clear cell area contents in the worksheet..
class PostClearContentsRequest : public HttpRequest {
public:
    using ClassName = PostClearContentsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Represents the range to which the specified cells applies.
    PostClearContentsRequest& SetRange(std::string value) { _range = std::move(value); return *this; }
    /// The start row index.
    PostClearContentsRequest& SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); return *this; }
    /// The start column index.
    PostClearContentsRequest& SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); return *this; }
    /// The end row index.
    PostClearContentsRequest& SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); return *this; }
    /// The end column index.
    PostClearContentsRequest& SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostClearContentsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostClearContentsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/clearcontents";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_range.empty()) params.emplace_back("range", _range);
        if (_startRow.has_value()) params.emplace_back("startRow", std::to_string(_startRow.value()));
        if (_startColumn.has_value()) params.emplace_back("startColumn", std::to_string(_startColumn.value()));
        if (_endRow.has_value()) params.emplace_back("endRow", std::to_string(_endRow.value()));
        if (_endColumn.has_value()) params.emplace_back("endColumn", std::to_string(_endColumn.value()));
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
    std::string _range;
    std::optional<int32_t> _startRow;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _endRow;
    std::optional<int32_t> _endColumn;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
