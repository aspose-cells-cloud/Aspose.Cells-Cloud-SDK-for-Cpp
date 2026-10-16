#include "aspose/cells/cloud/model/ProtectSheetParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ProtectSheetParameter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_protectionType.empty()) j["ProtectionType"] = _protectionType;
    if (!_password.empty()) j["Password"] = _password;
    if (!_allowEditArea.empty()) j["AllowEditArea"] = _allowEditArea;
    if (!_allowDeletingColumn.empty()) j["AllowDeletingColumn"] = _allowDeletingColumn;
    if (!_allowDeletingRow.empty()) j["AllowDeletingRow"] = _allowDeletingRow;
    if (!_allowFiltering.empty()) j["AllowFiltering"] = _allowFiltering;
    if (!_allowFormattingCell.empty()) j["AllowFormattingCell"] = _allowFormattingCell;
    if (!_allowFormattingColumn.empty()) j["AllowFormattingColumn"] = _allowFormattingColumn;
    if (!_allowFormattingRow.empty()) j["AllowFormattingRow"] = _allowFormattingRow;
    if (!_allowInsertingColumn.empty()) j["AllowInsertingColumn"] = _allowInsertingColumn;
    if (!_allowInsertingHyperlink.empty()) j["AllowInsertingHyperlink"] = _allowInsertingHyperlink;
    if (!_allowInsertingRow.empty()) j["AllowInsertingRow"] = _allowInsertingRow;
    if (!_allowSelectingLockedCell.empty()) j["AllowSelectingLockedCell"] = _allowSelectingLockedCell;
    if (!_allowSelectingUnlockedCell.empty()) j["AllowSelectingUnlockedCell"] = _allowSelectingUnlockedCell;
    if (!_allowSorting.empty()) j["AllowSorting"] = _allowSorting;
    if (!_allowUsingPivotTable.empty()) j["AllowUsingPivotTable"] = _allowUsingPivotTable;
    return j;
}

void to_json(nlohmann::json& j, const ProtectSheetParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ProtectSheetParameter& v) {
    if (j.contains("ProtectionType") && !j["ProtectionType"].is_null()) v.SetProtectionType(j["ProtectionType"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("AllowEditArea") && !j["AllowEditArea"].is_null()) v.SetAllowEditArea(j["AllowEditArea"].get<std::vector<std::string>>());
    if (j.contains("AllowDeletingColumn") && !j["AllowDeletingColumn"].is_null()) v.SetAllowDeletingColumn(j["AllowDeletingColumn"].get<std::string>());
    if (j.contains("AllowDeletingRow") && !j["AllowDeletingRow"].is_null()) v.SetAllowDeletingRow(j["AllowDeletingRow"].get<std::string>());
    if (j.contains("AllowFiltering") && !j["AllowFiltering"].is_null()) v.SetAllowFiltering(j["AllowFiltering"].get<std::string>());
    if (j.contains("AllowFormattingCell") && !j["AllowFormattingCell"].is_null()) v.SetAllowFormattingCell(j["AllowFormattingCell"].get<std::string>());
    if (j.contains("AllowFormattingColumn") && !j["AllowFormattingColumn"].is_null()) v.SetAllowFormattingColumn(j["AllowFormattingColumn"].get<std::string>());
    if (j.contains("AllowFormattingRow") && !j["AllowFormattingRow"].is_null()) v.SetAllowFormattingRow(j["AllowFormattingRow"].get<std::string>());
    if (j.contains("AllowInsertingColumn") && !j["AllowInsertingColumn"].is_null()) v.SetAllowInsertingColumn(j["AllowInsertingColumn"].get<std::string>());
    if (j.contains("AllowInsertingHyperlink") && !j["AllowInsertingHyperlink"].is_null()) v.SetAllowInsertingHyperlink(j["AllowInsertingHyperlink"].get<std::string>());
    if (j.contains("AllowInsertingRow") && !j["AllowInsertingRow"].is_null()) v.SetAllowInsertingRow(j["AllowInsertingRow"].get<std::string>());
    if (j.contains("AllowSelectingLockedCell") && !j["AllowSelectingLockedCell"].is_null()) v.SetAllowSelectingLockedCell(j["AllowSelectingLockedCell"].get<std::string>());
    if (j.contains("AllowSelectingUnlockedCell") && !j["AllowSelectingUnlockedCell"].is_null()) v.SetAllowSelectingUnlockedCell(j["AllowSelectingUnlockedCell"].get<std::string>());
    if (j.contains("AllowSorting") && !j["AllowSorting"].is_null()) v.SetAllowSorting(j["AllowSorting"].get<std::string>());
    if (j.contains("AllowUsingPivotTable") && !j["AllowUsingPivotTable"].is_null()) v.SetAllowUsingPivotTable(j["AllowUsingPivotTable"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
