#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/CreatePivotTableRequest.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetListObjectSummarizeWithPivotTableRequest Create a pivot table with a list object in the worksheet..
class PostWorksheetListObjectSummarizeWithPivotTableRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetListObjectSummarizeWithPivotTableRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t listObjectIndex, const std::string& destsheetName, std::shared_ptr<CreatePivotTableRequest> createPivotTableRequest) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (destsheetName.empty()) throw std::invalid_argument("destsheetName must not be empty");
        if (!createPivotTableRequest) throw std::invalid_argument("createPivotTableRequest must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_listObjectIndex = listObjectIndex;
        request->_destsheetName = destsheetName;
        request->_createPivotTableRequest = createPivotTableRequest;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetListObjectSummarizeWithPivotTableRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetListObjectSummarizeWithPivotTableRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/listobjects/" + UrlEncode(std::to_string(_listObjectIndex)) + "/SummarizeWithPivotTable";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("destsheetName", _destsheetName);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_createPivotTableRequest) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_createPivotTableRequest);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _listObjectIndex;
    std::string _destsheetName;
    std::shared_ptr<CreatePivotTableRequest> _createPivotTableRequest;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
