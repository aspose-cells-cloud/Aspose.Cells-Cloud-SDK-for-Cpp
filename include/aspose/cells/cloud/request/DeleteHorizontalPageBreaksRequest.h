#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteHorizontalPageBreaksRequest Delete horizontal page breaks in the worksheet..
class DeleteHorizontalPageBreaksRequest : public HttpRequest {
public:
    using ClassName = DeleteHorizontalPageBreaksRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Row index, zero based.
    DeleteHorizontalPageBreaksRequest& SetRow(std::optional<int32_t> value) { _row = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteHorizontalPageBreaksRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteHorizontalPageBreaksRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/horizontalpagebreaks";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_row.has_value()) params.emplace_back("row", std::to_string(_row.value()));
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
    std::optional<int32_t> _row;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
