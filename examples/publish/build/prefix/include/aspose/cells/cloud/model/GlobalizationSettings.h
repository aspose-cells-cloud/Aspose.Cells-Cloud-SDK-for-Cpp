#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class ChartGlobalizationSettings;
class PivotGlobalizationSettings;

/// GlobalizationSettings Represents the globalization settings.
class GlobalizationSettings {
public:
    virtual ~GlobalizationSettings() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the globalization settings for Chart.
    std::shared_ptr<ChartGlobalizationSettings> GetChartSettings() const { return _chartSettings; }
    void SetChartSettings(std::shared_ptr<ChartGlobalizationSettings> value) { _chartSettings = std::move(value); }

    /// Gets or sets the globalization settings for pivot table.
    std::shared_ptr<PivotGlobalizationSettings> GetPivotSettings() const { return _pivotSettings; }
    void SetPivotSettings(std::shared_ptr<PivotGlobalizationSettings> value) { _pivotSettings = std::move(value); }

    /// Gets the separator for list, parameters of function, ...etc.
    const std::string& GetListSeparator() const { return _listSeparator; }
    void SetListSeparator(const std::string& value) { _listSeparator = value; }

    /// Gets the separator for rows in array data in formula.
    const std::string& GetRowSeparatorOfFormulaArray() const { return _rowSeparatorOfFormulaArray; }
    void SetRowSeparatorOfFormulaArray(const std::string& value) { _rowSeparatorOfFormulaArray = value; }

    /// Gets the separator for the items in array's row data in formula.
    const std::string& GetColumnSeparatorOfFormulaArray() const { return _columnSeparatorOfFormulaArray; }
    void SetColumnSeparatorOfFormulaArray(const std::string& value) { _columnSeparatorOfFormulaArray = value; }

private:
    std::shared_ptr<ChartGlobalizationSettings> _chartSettings;
    std::shared_ptr<PivotGlobalizationSettings> _pivotSettings;
    std::string _listSeparator;
    std::string _rowSeparatorOfFormulaArray;
    std::string _columnSeparatorOfFormulaArray;
};

void to_json(nlohmann::json& j, const GlobalizationSettings& v);
void from_json(const nlohmann::json& j, GlobalizationSettings& v);

} // namespace Aspose::Cells::Cloud
