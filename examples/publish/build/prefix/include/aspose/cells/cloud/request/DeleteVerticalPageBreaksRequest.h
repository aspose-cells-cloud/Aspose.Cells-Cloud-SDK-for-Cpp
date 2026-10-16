#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteVerticalPageBreaksRequest Delete vertical page breaks in the worksheet..
class DeleteVerticalPageBreaksRequest : public HttpRequest {
public:
    using ClassName = DeleteVerticalPageBreaksRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Column index, zero based.
    DeleteVerticalPageBreaksRequest& SetColumn(std::optional<int32_t> value) { _column = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteVerticalPageBreaksRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteVerticalPageBreaksRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/verticalpagebreaks";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_column.has_value()) params.emplace_back("column", std::to_string(_column.value()));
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
    std::optional<int32_t> _column;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
