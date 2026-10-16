#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetCustomFilterRequest Filter a list with custom criteria in the worksheet..
class PutWorksheetCustomFilterRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetCustomFilterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& range, int32_t fieldIndex, const std::string& operatorType1, const std::string& criteria1) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (operatorType1.empty()) throw std::invalid_argument("operatorType1 must not be empty");
        if (criteria1.empty()) throw std::invalid_argument("criteria1 must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_fieldIndex = fieldIndex;
        request->_operatorType1 = operatorType1;
        request->_criteria1 = criteria1;
        return request;
    }

    /// true/false
    PutWorksheetCustomFilterRequest& SetIsAnd(std::optional<bool> value) { _isAnd = std::move(value); return *this; }
    PutWorksheetCustomFilterRequest& SetOperatorType2(std::string value) { _operatorType2 = std::move(value); return *this; }
    /// The custom criteria.
    PutWorksheetCustomFilterRequest& SetCriteria2(std::string value) { _criteria2 = std::move(value); return *this; }
    /// Match all blank cell in the list.
    PutWorksheetCustomFilterRequest& SetMatchBlanks(std::optional<bool> value) { _matchBlanks = std::move(value); return *this; }
    /// Refresh auto filters to hide or unhide the rows.
    PutWorksheetCustomFilterRequest& SetRefresh(std::optional<bool> value) { _refresh = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetCustomFilterRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetCustomFilterRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autoFilter/custom";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("range", _range);
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("operatorType1", _operatorType1);
        params.emplace_back("criteria1", _criteria1);
        if (_isAnd.has_value()) params.emplace_back("isAnd", _isAnd.value() ? "true" : "false");
        if (!_operatorType2.empty()) params.emplace_back("operatorType2", _operatorType2);
        if (!_criteria2.empty()) params.emplace_back("criteria2", _criteria2);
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
    std::string _operatorType1;
    std::string _criteria1;
    std::optional<bool> _isAnd;
    std::string _operatorType2;
    std::string _criteria2;
    std::optional<bool> _matchBlanks;
    std::optional<bool> _refresh;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
