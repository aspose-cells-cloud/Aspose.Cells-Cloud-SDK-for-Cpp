#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostAutofitWorkbookRowsRequest Autofit rows in the workbook..
class PostAutofitWorkbookRowsRequest : public HttpRequest {
public:
    using ClassName = PostAutofitWorkbookRowsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        return request;
    }

    /// Start row.
    PostAutofitWorkbookRowsRequest& SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); return *this; }
    /// End row.
    PostAutofitWorkbookRowsRequest& SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); return *this; }
    /// Only auto.
    PostAutofitWorkbookRowsRequest& SetOnlyAuto(std::optional<bool> value) { _onlyAuto = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostAutofitWorkbookRowsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostAutofitWorkbookRowsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// First column index.
    PostAutofitWorkbookRowsRequest& SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); return *this; }
    /// Last column index.
    PostAutofitWorkbookRowsRequest& SetLastColumn(std::optional<int32_t> value) { _lastColumn = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/autofitrows";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_startRow.has_value()) params.emplace_back("startRow", std::to_string(_startRow.value()));
        if (_endRow.has_value()) params.emplace_back("endRow", std::to_string(_endRow.value()));
        if (_onlyAuto.has_value()) params.emplace_back("onlyAuto", _onlyAuto.value() ? "true" : "false");
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (_firstColumn.has_value()) params.emplace_back("firstColumn", std::to_string(_firstColumn.value()));
        if (_lastColumn.has_value()) params.emplace_back("lastColumn", std::to_string(_lastColumn.value()));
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
    std::optional<int32_t> _startRow;
    std::optional<int32_t> _endRow;
    std::optional<bool> _onlyAuto;
    std::string _folder;
    std::string _storageName;
    std::optional<int32_t> _firstColumn;
    std::optional<int32_t> _lastColumn;
};

} // namespace Aspose::Cells::Cloud
