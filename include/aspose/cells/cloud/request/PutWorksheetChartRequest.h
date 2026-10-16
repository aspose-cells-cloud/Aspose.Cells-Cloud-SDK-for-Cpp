#pragma once

#include <memory>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>

#include "aspose/cells/cloud/HttpRequest.h"

namespace Aspose::Cells::Cloud {

/// PutWorksheetChartRequest Add a new chart in the worksheet..
class PutWorksheetChartRequest : public HttpRequest {
public:
    using ClassName = PutWorksheetChartRequest;

    static std::shared_ptr<ClassName> Create(const std::string& name, const std::string& sheetName, const std::string& chartType) {
        if (name.empty()) throw std::invalid_argument("name must not be empty");
        if (sheetName.empty()) throw std::invalid_argument("sheetName must not be empty");
        if (chartType.empty()) throw std::invalid_argument("chartType must not be empty");
        auto request = std::make_shared<ClassName>();
        request->_name = name;
        request->_sheetName = sheetName;
        request->_chartType = chartType;
        return request;
    }

    /// Upper-left row for the new chart.
    PutWorksheetChartRequest& SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); return *this; }
    /// Upper-left column for the new chart.
    PutWorksheetChartRequest& SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); return *this; }
    /// Lower-left row for the new chart.
    PutWorksheetChartRequest& SetLowerRightRow(std::optional<int32_t> value) { _lowerRightRow = std::move(value); return *this; }
    /// Lower-left column for the new chart.
    PutWorksheetChartRequest& SetLowerRightColumn(std::optional<int32_t> value) { _lowerRightColumn = std::move(value); return *this; }
    /// Specify the values from which to plot the data series.
    PutWorksheetChartRequest& SetArea(std::string value) { _area = std::move(value); return *this; }
    /// Specify whether to plot the series from a range of cell values by row or by column.
    PutWorksheetChartRequest& SetIsVertical(std::optional<bool> value) { _isVertical = std::move(value); return *this; }
    /// Get or set the range of category axis values. It can be a range of cells (e.g., "D1:E10").
    PutWorksheetChartRequest& SetCategoryData(std::string value) { _categoryData = std::move(value); return *this; }
    /// Specify whether to auto-update the serial name.
    PutWorksheetChartRequest& SetIsAutoGetSerialName(std::optional<bool> value) { _isAutoGetSerialName = std::move(value); return *this; }
    /// Specify the chart title name.
    PutWorksheetChartRequest& SetTitle(std::string value) { _title = std::move(value); return *this; }
    /// The folder where the file is situated.
    PutWorksheetChartRequest& SetFolder(std::string value) { _folder = std::move(value); return *this; }
    /// Represents the specified chart's data label values display behavior. True to display the values, False to hide them.
    PutWorksheetChartRequest& SetDataLabels(std::optional<bool> value) { _dataLabels = std::move(value); return *this; }
    /// Represents data label position (Center/InsideBase/InsideEnd/OutsideEnd/Above/Below/Left/Right/BestFit/Moved).
    PutWorksheetChartRequest& SetDataLabelsPosition(std::string value) { _dataLabelsPosition = std::move(value); return *this; }
    /// The source is the data of the pivotTable. If PivotSource is not empty, the chart is a PivotChart.
    PutWorksheetChartRequest& SetPivotTableSheet(std::string value) { _pivotTableSheet = std::move(value); return *this; }
    /// The pivot table name.
    PutWorksheetChartRequest& SetPivotTableName(std::string value) { _pivotTableName = std::move(value); return *this; }
    /// The storage name where the file is situated.
    PutWorksheetChartRequest& SetStorageName(std::string value) { _storageName = std::move(value); return *this; }

    HttpMethod GetMethod() const override { return HttpMethod::Put; }

    std::string GetApiVersion() const override { return "v3.0"; }

    std::string GetPath() const override {
        return "/cells/" + UrlEncode(_name) + "/worksheets/" + UrlEncode(_sheetName) + "/charts";
    }

    QueryParameters GetQueryParameters() const override {
        QueryParameters params;
        params.emplace_back("chartType", _chartType);
        if (_upperLeftRow.has_value()) params.emplace_back("upperLeftRow", std::to_string(_upperLeftRow.value()));
        if (_upperLeftColumn.has_value()) params.emplace_back("upperLeftColumn", std::to_string(_upperLeftColumn.value()));
        if (_lowerRightRow.has_value()) params.emplace_back("lowerRightRow", std::to_string(_lowerRightRow.value()));
        if (_lowerRightColumn.has_value()) params.emplace_back("lowerRightColumn", std::to_string(_lowerRightColumn.value()));
        if (!_area.empty()) params.emplace_back("area", _area);
        if (_isVertical.has_value()) params.emplace_back("isVertical", _isVertical.value() ? "true" : "false");
        if (!_categoryData.empty()) params.emplace_back("categoryData", _categoryData);
        if (_isAutoGetSerialName.has_value()) params.emplace_back("isAutoGetSerialName", _isAutoGetSerialName.value() ? "true" : "false");
        if (!_title.empty()) params.emplace_back("title", _title);
        if (!_folder.empty()) params.emplace_back("folder", _folder);
        if (_dataLabels.has_value()) params.emplace_back("dataLabels", _dataLabels.value() ? "true" : "false");
        if (!_dataLabelsPosition.empty()) params.emplace_back("dataLabelsPosition", _dataLabelsPosition);
        if (!_pivotTableSheet.empty()) params.emplace_back("pivotTableSheet", _pivotTableSheet);
        if (!_pivotTableName.empty()) params.emplace_back("pivotTableName", _pivotTableName);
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
    std::string _chartType;
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _lowerRightRow;
    std::optional<int32_t> _lowerRightColumn;
    std::string _area;
    std::optional<bool> _isVertical;
    std::string _categoryData;
    std::optional<bool> _isAutoGetSerialName;
    std::string _title;
    std::string _folder;
    std::optional<bool> _dataLabels;
    std::string _dataLabelsPosition;
    std::string _pivotTableSheet;
    std::string _pivotTableName;
    std::string _storageName;
};

} // namespace Aspose::Cells::Cloud
