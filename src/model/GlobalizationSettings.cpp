#include "aspose/cells/cloud/model/GlobalizationSettings.h"
#include "aspose/cells/cloud/model/ChartGlobalizationSettings.h"
#include "aspose/cells/cloud/model/PivotGlobalizationSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GlobalizationSettings::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_chartSettings) j["ChartSettings"] = *_chartSettings;
    if (_pivotSettings) j["PivotSettings"] = *_pivotSettings;
    if (!_listSeparator.empty()) j["ListSeparator"] = _listSeparator;
    if (!_rowSeparatorOfFormulaArray.empty()) j["RowSeparatorOfFormulaArray"] = _rowSeparatorOfFormulaArray;
    if (!_columnSeparatorOfFormulaArray.empty()) j["ColumnSeparatorOfFormulaArray"] = _columnSeparatorOfFormulaArray;
    return j;
}

void to_json(nlohmann::json& j, const GlobalizationSettings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GlobalizationSettings& v) {
    if (j.contains("ChartSettings") && !j["ChartSettings"].is_null()) v.SetChartSettings(std::make_shared<ChartGlobalizationSettings>(j["ChartSettings"].get<ChartGlobalizationSettings>()));
    if (j.contains("PivotSettings") && !j["PivotSettings"].is_null()) v.SetPivotSettings(std::make_shared<PivotGlobalizationSettings>(j["PivotSettings"].get<PivotGlobalizationSettings>()));
    if (j.contains("ListSeparator") && !j["ListSeparator"].is_null()) v.SetListSeparator(j["ListSeparator"].get<std::string>());
    if (j.contains("RowSeparatorOfFormulaArray") && !j["RowSeparatorOfFormulaArray"].is_null()) v.SetRowSeparatorOfFormulaArray(j["RowSeparatorOfFormulaArray"].get<std::string>());
    if (j.contains("ColumnSeparatorOfFormulaArray") && !j["ColumnSeparatorOfFormulaArray"].is_null()) v.SetColumnSeparatorOfFormulaArray(j["ColumnSeparatorOfFormulaArray"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
