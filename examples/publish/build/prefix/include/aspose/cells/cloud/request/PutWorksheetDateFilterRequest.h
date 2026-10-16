#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetDateFilterRequest Apply a date filter in the worksheet..
class PutWorksheetDateFilterRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetDateFilterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& range, int32_t fieldIndex, const std::string& dateTimeGroupingType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (range.empty()) throw std::invalid_argument("range must not be empty");
        if (dateTimeGroupingType.empty()) throw std::invalid_argument("dateTimeGroupingType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_range = range;
        request->_fieldIndex = fieldIndex;
        request->_dateTimeGroupingType = dateTimeGroupingType;
        return request;
    }

    /// The year.
    PutWorksheetDateFilterRequest& SetYear(std::optional<int32_t> value) { _year = std::move(value); return *this; }
    /// The month.
    PutWorksheetDateFilterRequest& SetMonth(std::optional<int32_t> value) { _month = std::move(value); return *this; }
    /// The day.
    PutWorksheetDateFilterRequest& SetDay(std::optional<int32_t> value) { _day = std::move(value); return *this; }
    /// The hour.
    PutWorksheetDateFilterRequest& SetHour(std::optional<int32_t> value) { _hour = std::move(value); return *this; }
    /// The minute.
    PutWorksheetDateFilterRequest& SetMinute(std::optional<int32_t> value) { _minute = std::move(value); return *this; }
    /// The second.
    PutWorksheetDateFilterRequest& SetSecond(std::optional<int32_t> value) { _second = std::move(value); return *this; }
    /// Match all blank cell in the list.
    PutWorksheetDateFilterRequest& SetMatchBlanks(std::optional<bool> value) { _matchBlanks = std::move(value); return *this; }
    /// Refresh auto filters to hide or unhide the rows.
    PutWorksheetDateFilterRequest& SetRefresh(std::optional<bool> value) { _refresh = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetDateFilterRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetDateFilterRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autoFilter/dateFilter";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("range", _range);
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("dateTimeGroupingType", _dateTimeGroupingType);
        if (_year.has_value()) params.emplace_back("year", std::to_string(_year.value()));
        if (_month.has_value()) params.emplace_back("month", std::to_string(_month.value()));
        if (_day.has_value()) params.emplace_back("day", std::to_string(_day.value()));
        if (_hour.has_value()) params.emplace_back("hour", std::to_string(_hour.value()));
        if (_minute.has_value()) params.emplace_back("minute", std::to_string(_minute.value()));
        if (_second.has_value()) params.emplace_back("second", std::to_string(_second.value()));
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
    std::string _dateTimeGroupingType;
    std::optional<int32_t> _year;
    std::optional<int32_t> _month;
    std::optional<int32_t> _day;
    std::optional<int32_t> _hour;
    std::optional<int32_t> _minute;
    std::optional<int32_t> _second;
    std::optional<bool> _matchBlanks;
    std::optional<bool> _refresh;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
