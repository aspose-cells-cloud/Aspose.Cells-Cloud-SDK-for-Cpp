#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataSorter.h"

namespace Aspose::Cells::Cloud {

/// PostWorksheetListObjectSortTableRequest Sort list object in the worksheet..
class PostWorksheetListObjectSortTableRequest : public HttpRequest {
public:
    using ClassName = PostWorksheetListObjectSortTableRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t listObjectIndex, std::shared_ptr<DataSorter> dataSorter) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (!dataSorter) throw std::invalid_argument("dataSorter must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_listObjectIndex = listObjectIndex;
        request->_dataSorter = dataSorter;
        return request;
    }

    /// The folder where the file is situated.
    PostWorksheetListObjectSortTableRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorksheetListObjectSortTableRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/listobjects/" + UrlEncode(std::to_string(_listObjectIndex)) + "/sort";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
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
        if (!_dataSorter) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataSorter);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::string _sheetName;
    int32_t _listObjectIndex;
    std::shared_ptr<DataSorter> _dataSorter;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
