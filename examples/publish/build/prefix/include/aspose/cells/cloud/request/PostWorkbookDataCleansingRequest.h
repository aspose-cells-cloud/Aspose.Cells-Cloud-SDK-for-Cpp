#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"
#include "aspose/cells/cloud/model/DataCleansing.h"

namespace Aspose::Cells::Cloud {

/// PostWorkbookDataCleansingRequest Data cleaning of spreadsheet files is a data management process used to identify, correct, and remove errors, incompleteness, duplicates, or inaccuracies in tables and ranges..
class PostWorkbookDataCleansingRequest : public HttpRequest {
public:
    using ClassName = PostWorkbookDataCleansingRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, std::shared_ptr<DataCleansing> dataCleansing) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (!dataCleansing) throw std::invalid_argument("dataCleansing must not be null");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_dataCleansing = dataCleansing;
        return request;
    }

    /// The folder where the file is situated.
    PostWorkbookDataCleansingRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PostWorkbookDataCleansingRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }
    /// The file password.
    PostWorkbookDataCleansingRequest& SetPassword(std::string value) { _password = std::move(value); return *this; }
    /// The regional settings for workbook.
    PostWorkbookDataCleansingRequest& SetRegion(std::string value) { _region = std::move(value); return *this; }
    PostWorkbookDataCleansingRequest& SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Post; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/datacleansing";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (!_storageName.empty()) params.emplace_back("storageName", _storageName);
        if (!_password.empty()) params.emplace_back("password", _password);
        if (!_region.empty()) params.emplace_back("region", _region);
        if (_checkExcelRestriction.has_value()) params.emplace_back("checkExcelRestriction", _checkExcelRestriction.value() ? "true" : "false");
        return params;
    }

    HeaderParameters GetHeaderParameters() const override {
        HeaderParameters headers;
        headers.emplace_back("Content-Type", "application/json");
        return headers;
    }

    std::optional<nlohmann::json> GetBody() const override {
        if (!_dataCleansing) return std::nullopt;
        nlohmann::json body;
        to_json(body, *_dataCleansing);
        return body;
    }

    MultipartForm GetMultipartForm() const override {
        return {};
    }

private:
    std::string _name;
    std::shared_ptr<DataCleansing> _dataCleansing;
    std::string _folder;
    std::string _storageName;
    std::string _password;
    std::string _region;
    std::optional<bool> _checkExcelRestriction;
};

} // namespace Aspose::Cells::Cloud
