#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutInsertNewWorksheetRequest Insert a new worksheet in the workbook..
class PutInsertNewWorksheetRequest : public HttpRequest {
public:
    using ClassName = PutInsertNewWorksheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t index, const std::string& sheettype) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (sheettype.empty()) throw std::invalid_argument("sheettype must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_index = index;
        request->_sheettype = sheettype;
        return request;
    }

    PutInsertNewWorksheetRequest& SetNewsheetname(std::string value) { _newsheetname = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutInsertNewWorksheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutInsertNewWorksheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/insert";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("sheetName", _sheetName);
        params.emplace_back("index", std::to_string(_index));
        params.emplace_back("sheettype", _sheettype);
        if (!_newsheetname.empty()) params.emplace_back("newsheetname", _newsheetname);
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
    int32_t _index;
    std::string _sheettype;
    std::string _newsheetname;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
