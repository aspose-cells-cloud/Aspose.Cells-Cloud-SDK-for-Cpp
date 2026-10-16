#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

/// ChartOperateParameter Represents chart operate parameter.
class ChartOperateParameter : public OperateParameter {
public:
    virtual ~ChartOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents chart index.
    const std::optional<int32_t>& GetChartIndex() const { return _chartIndex; }
    void SetChartIndex(std::optional<int32_t> value) { _chartIndex = std::move(value); }
    void SetChartIndex(int32_t value) { _chartIndex = value; }

    /// Represents chart type.
    const std::string& GetChartType() const { return _chartType; }
    void SetChartType(const std::string& value) { _chartType = value; }

    /// Represents upper left row index of chart.
    const std::optional<int32_t>& GetUpperLeftRow() const { return _upperLeftRow; }
    void SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); }
    void SetUpperLeftRow(int32_t value) { _upperLeftRow = value; }

    /// Represents upper left column index of chart.
    const std::optional<int32_t>& GetUpperLeftColumn() const { return _upperLeftColumn; }
    void SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); }
    void SetUpperLeftColumn(int32_t value) { _upperLeftColumn = value; }

    /// Represents lower right row index of chart.
    const std::optional<int32_t>& GetLowerRightRow() const { return _lowerRightRow; }
    void SetLowerRightRow(std::optional<int32_t> value) { _lowerRightRow = std::move(value); }
    void SetLowerRightRow(int32_t value) { _lowerRightRow = value; }

    /// Represents lower right column index of chart.
    const std::optional<int32_t>& GetLowerRightColumn() const { return _lowerRightColumn; }
    void SetLowerRightColumn(std::optional<int32_t> value) { _lowerRightColumn = std::move(value); }
    void SetLowerRightColumn(int32_t value) { _lowerRightColumn = value; }

    /// Represents chart area.
    const std::string& GetArea() const { return _area; }
    void SetArea(const std::string& value) { _area = value; }

    /// Represents whether to plot the series from a range of cell values by row or by column.
    const std::optional<bool>& GetIsVertical() const { return _isVertical; }
    void SetIsVertical(std::optional<bool> value) { _isVertical = std::move(value); }
    void SetIsVertical(bool value) { _isVertical = value; }

    /// Represents chart category data.
    const std::string& GetCategoryData() const { return _categoryData; }
    void SetCategoryData(const std::string& value) { _categoryData = value; }

    /// Represents whether auto get serial name.
    const std::optional<bool>& GetIsAutoGetSerialName() const { return _isAutoGetSerialName; }
    void SetIsAutoGetSerialName(std::optional<bool> value) { _isAutoGetSerialName = std::move(value); }
    void SetIsAutoGetSerialName(bool value) { _isAutoGetSerialName = value; }

    /// Represents chart title.
    const std::string& GetTitle() const { return _title; }
    void SetTitle(const std::string& value) { _title = value; }

private:
    std::optional<int32_t> _chartIndex;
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
};

void to_json(nlohmann::json& j, const ChartOperateParameter& v);
void from_json(const nlohmann::json& j, ChartOperateParameter& v);

} // namespace Aspose::Cells::Cloud
