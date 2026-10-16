#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetSparklineGroupRequest Add a sparkline group in the worksheet..
class PutWorksheetSparklineGroupRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetSparklineGroupRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& type, const std::string& dataRange, bool isVertical, const std::string& locationRange) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (type.empty()) throw std::invalid_argument("type must not be empty");
        if (dataRange.empty()) throw std::invalid_argument("dataRange must not be empty");
        if (locationRange.empty()) throw std::invalid_argument("locationRange must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_type = type;
        request->_dataRange = dataRange;
        request->_isVertical = isVertical;
        request->_locationRange = locationRange;
        return request;
    }

    /// The folder where the file is situated.
    PutWorksheetSparklineGroupRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetSparklineGroupRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/sparklineGroups";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("type", _type);
        params.emplace_back("dataRange", _dataRange);
        params.emplace_back("isVertical", _isVertical ? "true" : "false");
        params.emplace_back("locationRange", _locationRange);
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
    std::string _type;
    std::string _dataRange;
    bool _isVertical;
    std::string _locationRange;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
