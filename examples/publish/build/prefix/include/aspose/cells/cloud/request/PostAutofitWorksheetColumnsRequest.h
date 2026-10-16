#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PostAutofitWorksheetColumnsRequest Autofit columns in the worksheet..
class PostAutofitWorksheetColumnsRequest : public HttpRequest {
public:
    using ClassName = PostAutofitWorksheetColumnsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// The start column index.
    PostAutofitWorksheetColumnsRequest& SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); return *this; }
    /// The end column index.
    PostAutofitWorksheetColumnsRequest& SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); return *this; }
    PostAutofitWorksheetColumnsRequest& SetOnlyAuto(std::optional<bool> value) { _onlyAuto = std::move(value); return *this; }
    /// The folder where the file is situated.
    PostAutofitWorksheetColumnsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostAutofitWorksheetColumnsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autofitcolumns";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_startColumn.has_value()) params.emplace_back("startColumn", std::to_string(_startColumn.value()));
        if (_endColumn.has_value()) params.emplace_back("endColumn", std::to_string(_endColumn.value()));
        if (_onlyAuto.has_value()) params.emplace_back("onlyAuto", _onlyAuto.value() ? "true" : "false");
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
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _endColumn;
    std::optional<bool> _onlyAuto;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
