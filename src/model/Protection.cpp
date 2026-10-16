#include "aspose/cells/cloud/model/Protection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Protection::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_allowDeletingColumn.has_value()) j["AllowDeletingColumn"] = _allowDeletingColumn.value();
    if (_allowDeletingRow.has_value()) j["AllowDeletingRow"] = _allowDeletingRow.value();
    if (_allowFiltering.has_value()) j["AllowFiltering"] = _allowFiltering.value();
    if (_allowFormattingCell.has_value()) j["AllowFormattingCell"] = _allowFormattingCell.value();
    if (_allowFormattingColumn.has_value()) j["AllowFormattingColumn"] = _allowFormattingColumn.value();
    if (_allowFormattingRow.has_value()) j["AllowFormattingRow"] = _allowFormattingRow.value();
    if (_allowInsertingColumn.has_value()) j["AllowInsertingColumn"] = _allowInsertingColumn.value();
    if (_allowInsertingHyperlink.has_value()) j["AllowInsertingHyperlink"] = _allowInsertingHyperlink.value();
    if (_allowInsertingRow.has_value()) j["AllowInsertingRow"] = _allowInsertingRow.value();
    if (_allowSorting.has_value()) j["AllowSorting"] = _allowSorting.value();
    if (_allowUsingPivotTable.has_value()) j["AllowUsingPivotTable"] = _allowUsingPivotTable.value();
    if (_allowEditingContent.has_value()) j["AllowEditingContent"] = _allowEditingContent.value();
    if (_allowEditingObject.has_value()) j["AllowEditingObject"] = _allowEditingObject.value();
    if (_allowEditingScenario.has_value()) j["AllowEditingScenario"] = _allowEditingScenario.value();
    if (!_password.empty()) j["Password"] = _password;
    if (_allowSelectingLockedCell.has_value()) j["AllowSelectingLockedCell"] = _allowSelectingLockedCell.value();
    if (_allowSelectingUnlockedCell.has_value()) j["AllowSelectingUnlockedCell"] = _allowSelectingUnlockedCell.value();
    return j;
}

void to_json(nlohmann::json& j, const Protection& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Protection& v) {
    if (j.contains("AllowDeletingColumn") && !j["AllowDeletingColumn"].is_null()) v.SetAllowDeletingColumn(j["AllowDeletingColumn"].get<bool>());
    if (j.contains("AllowDeletingRow") && !j["AllowDeletingRow"].is_null()) v.SetAllowDeletingRow(j["AllowDeletingRow"].get<bool>());
    if (j.contains("AllowFiltering") && !j["AllowFiltering"].is_null()) v.SetAllowFiltering(j["AllowFiltering"].get<bool>());
    if (j.contains("AllowFormattingCell") && !j["AllowFormattingCell"].is_null()) v.SetAllowFormattingCell(j["AllowFormattingCell"].get<bool>());
    if (j.contains("AllowFormattingColumn") && !j["AllowFormattingColumn"].is_null()) v.SetAllowFormattingColumn(j["AllowFormattingColumn"].get<bool>());
    if (j.contains("AllowFormattingRow") && !j["AllowFormattingRow"].is_null()) v.SetAllowFormattingRow(j["AllowFormattingRow"].get<bool>());
    if (j.contains("AllowInsertingColumn") && !j["AllowInsertingColumn"].is_null()) v.SetAllowInsertingColumn(j["AllowInsertingColumn"].get<bool>());
    if (j.contains("AllowInsertingHyperlink") && !j["AllowInsertingHyperlink"].is_null()) v.SetAllowInsertingHyperlink(j["AllowInsertingHyperlink"].get<bool>());
    if (j.contains("AllowInsertingRow") && !j["AllowInsertingRow"].is_null()) v.SetAllowInsertingRow(j["AllowInsertingRow"].get<bool>());
    if (j.contains("AllowSorting") && !j["AllowSorting"].is_null()) v.SetAllowSorting(j["AllowSorting"].get<bool>());
    if (j.contains("AllowUsingPivotTable") && !j["AllowUsingPivotTable"].is_null()) v.SetAllowUsingPivotTable(j["AllowUsingPivotTable"].get<bool>());
    if (j.contains("AllowEditingContent") && !j["AllowEditingContent"].is_null()) v.SetAllowEditingContent(j["AllowEditingContent"].get<bool>());
    if (j.contains("AllowEditingObject") && !j["AllowEditingObject"].is_null()) v.SetAllowEditingObject(j["AllowEditingObject"].get<bool>());
    if (j.contains("AllowEditingScenario") && !j["AllowEditingScenario"].is_null()) v.SetAllowEditingScenario(j["AllowEditingScenario"].get<bool>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("AllowSelectingLockedCell") && !j["AllowSelectingLockedCell"].is_null()) v.SetAllowSelectingLockedCell(j["AllowSelectingLockedCell"].get<bool>());
    if (j.contains("AllowSelectingUnlockedCell") && !j["AllowSelectingUnlockedCell"].is_null()) v.SetAllowSelectingUnlockedCell(j["AllowSelectingUnlockedCell"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
