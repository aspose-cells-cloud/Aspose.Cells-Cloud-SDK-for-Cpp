#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// GetWorksheetCellsRequest Retrieve cell descriptions in a specified format..
class GetWorksheetCellsRequest : public HttpRequest {
public:
    using ClassName = GetWorksheetCellsRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// Begginig offset.
    GetWorksheetCellsRequest& SetOffest(std::optional<int32_t> value) { _offest = std::move(value); return *this; }
    /// Maximum amount of cells in the response.
    GetWorksheetCellsRequest& SetCount(std::optional<int32_t> value) { _count = std::move(value); return *this; }
    /// The folder where the file is situated.
    GetWorksheetCellsRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    GetWorksheetCellsRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Get; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/cells";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_offest.has_value()) params.emplace_back("offest", std::to_string(_offest.value()));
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
    std::optional<int32_t> _offest;
    std::optional<int32_t> _count;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
