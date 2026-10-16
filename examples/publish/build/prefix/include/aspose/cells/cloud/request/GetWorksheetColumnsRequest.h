#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetColumnsRequest Retrieve descriptions of worksheet columns..
class GetWorksheetColumnsRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetColumnsRequest;
    static std::shared_ptr<ClassName> Create() {
        auto request = std::make_shared<ClassName>();
        return request;
    }

    /// The file name.
    GetWorksheetColumnsRequest& SetName(std::string value) { _name = std::move(value); return *this; }
    /// The worksheet name.
    GetWorksheetColumnsRequest& SetSheetName(std::string value) { _sheetName = std::move(value); return *this; }
    /// The workdook folder.
    GetWorksheetColumnsRequest& SetOffset(std::optional<int32_t> value) { _offset = std::move(value); return *this; }
    GetWorksheetColumnsRequest& SetCount(std::optional<int32_t> value) { _count = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorksheetColumnsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetColumnsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells/columns/";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_offset.has_value()) params.emplace_back("offset", std::to_string(_offset.value()));
        if (_count.has_value()) params.emplace_back("count", std::to_string(_count.value()));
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
    std::optional<int32_t> _offset;
    std::optional<int32_t> _count;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
