#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetDynamicFilterRequest Add a dynamic filter in the worksheet..
class PutWorksheetDynamicFilterRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetDynamicFilterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& range, int32_t fieldIndex, const std::string& dynamicFilterType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (dynamicFilterType.empty()) throw std::invalid_argument("dynamicFilterType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_fieldIndex = fieldIndex;
        request->_dynamicFilterType = dynamicFilterType;
        return request;
    }

    /// Match all blank cell in the list.
    PutWorksheetDynamicFilterRequest& SetMatchBlanks(std::optional<bool> value) { _matchBlanks = std::move(value); return *this; }
    /// Refresh auto filters to hide or unhide the rows.
    PutWorksheetDynamicFilterRequest& SetRefresh(std::optional<bool> value) { _refresh = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetDynamicFilterRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetDynamicFilterRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autoFilter/dynamicFilter";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("range", _range);
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("dynamicFilterType", _dynamicFilterType);
        if (_matchBlanks.has_value()) params.emplace_back("matchBlanks", _matchBlanks.value() ? "true" : "false");
        if (_refresh.has_value()) params.emplace_back("refresh", _refresh.value() ? "true" : "false");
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
    std::string _range;
    int32_t _fieldIndex;
    std::string _dynamicFilterType;
    std::optional<bool> _matchBlanks;
    std::optional<bool> _refresh;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
