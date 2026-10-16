#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// DeleteWorksheetDateFilterRequest Remove a date filter in the worksheet..
class DeleteWorksheetDateFilterRequest : public HttpRequest {
public:
    using ClassName = DeleteWorksheetDateFilterRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, int32_t fieldIndex, const std::string& dateTimeGroupingType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (dateTimeGroupingType.empty()) throw std::invalid_argument("dateTimeGroupingType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_fieldIndex = fieldIndex;
        request->_dateTimeGroupingType = dateTimeGroupingType;
        return request;
    }

    /// The year.
    DeleteWorksheetDateFilterRequest& SetYear(std::optional<int32_t> value) { _year = std::move(value); return *this; }
    /// The month.
    DeleteWorksheetDateFilterRequest& SetMonth(std::optional<int32_t> value) { _month = std::move(value); return *this; }
    /// The day.
    DeleteWorksheetDateFilterRequest& SetDay(std::optional<int32_t> value) { _day = std::move(value); return *this; }
    /// The hour.
    DeleteWorksheetDateFilterRequest& SetHour(std::optional<int32_t> value) { _hour = std::move(value); return *this; }
    /// The minute.
    DeleteWorksheetDateFilterRequest& SetMinute(std::optional<int32_t> value) { _minute = std::move(value); return *this; }
    /// The second.
    DeleteWorksheetDateFilterRequest& SetSecond(std::optional<int32_t> value) { _second = std::move(value); return *this; }
    /// The folder where the file is situated.
    DeleteWorksheetDateFilterRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// The storage name where the file is situated.
    DeleteWorksheetDateFilterRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Delete; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/autoFilter/dateFilter";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("fieldIndex", std::to_string(_fieldIndex));
        params.emplace_back("dateTimeGroupingType", _dateTimeGroupingType);
        if (_year.has_value()) params.emplace_back("year", std::to_string(_year.value()));
        if (_month.has_value()) params.emplace_back("month", std::to_string(_month.value()));
        if (_day.has_value()) params.emplace_back("day", std::to_string(_day.value()));
        if (_hour.has_value()) params.emplace_back("hour", std::to_string(_hour.value()));
        if (_minute.has_value()) params.emplace_back("minute", std::to_string(_minute.value()));
        if (_second.has_value()) params.emplace_back("second", std::to_string(_second.value()));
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
    int32_t _fieldIndex;
    std::string _dateTimeGroupingType;
    std::optional<int32_t> _year;
    std::optional<int32_t> _month;
    std::optional<int32_t> _day;
    std::optional<int32_t> _hour;
    std::optional<int32_t> _minute;
    std::optional<int32_t> _second;
    std::string _folder;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
