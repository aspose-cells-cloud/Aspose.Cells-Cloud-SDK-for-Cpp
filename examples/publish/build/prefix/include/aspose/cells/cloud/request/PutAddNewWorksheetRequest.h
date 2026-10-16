#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutAddNewWorksheetRequest Add a new worksheet in the workbook..
class PutAddNewWorksheetRequest : public HttpRequest {
public:
    using ClassName = PutAddNewWorksheetRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        return request;
    }

    /// The new sheet position.
    PutAddNewWorksheetRequest& SetPosition(std::optional<int32_t> value) { _position = std::move(value); return *this; }
    /// Specifies the worksheet type(VB/Worksheet/Chart/BIFF4Macro/InternationalMacro/Other/Dialog).
    PutAddNewWorksheetRequest& SetSheettype(std::string value) { _sheettype = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutAddNewWorksheetRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutAddNewWorksheetRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName);
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (_position.has_value()) params.emplace_back("position", std::to_string(_position.value()));
        if (!_sheettype.empty()) params.emplace_back("sheettype", _sheettype);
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
    std::optional<int32_t> _position;
    std::string _sheettype;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
