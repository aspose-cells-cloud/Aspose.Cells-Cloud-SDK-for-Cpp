#include "aspose/cells/cloud/model/CopyOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CopyOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_columnCharacterWidth.has_value()) j["ColumnCharacterWidth"] = _columnCharacterWidth.value();
    if (_copyInvalidFormulasAsValues.has_value()) j["CopyInvalidFormulasAsValues"] = _copyInvalidFormulasAsValues.value();
    if (_copyNames.has_value()) j["CopyNames"] = _copyNames.value();
    if (_extendToAdjacentRange.has_value()) j["ExtendToAdjacentRange"] = _extendToAdjacentRange.value();
    if (_referToDestinationSheet.has_value()) j["ReferToDestinationSheet"] = _referToDestinationSheet.value();
    if (_referToSheetWithSameName.has_value()) j["ReferToSheetWithSameName"] = _referToSheetWithSameName.value();
    if (_copyTheme.has_value()) j["CopyTheme"] = _copyTheme.value();
    return j;
}

void to_json(nlohmann::json& j, const CopyOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CopyOptions& v) {
    if (j.contains("ColumnCharacterWidth") && !j["ColumnCharacterWidth"].is_null()) v.SetColumnCharacterWidth(j["ColumnCharacterWidth"].get<bool>());
    if (j.contains("CopyInvalidFormulasAsValues") && !j["CopyInvalidFormulasAsValues"].is_null()) v.SetCopyInvalidFormulasAsValues(j["CopyInvalidFormulasAsValues"].get<bool>());
    if (j.contains("CopyNames") && !j["CopyNames"].is_null()) v.SetCopyNames(j["CopyNames"].get<bool>());
    if (j.contains("ExtendToAdjacentRange") && !j["ExtendToAdjacentRange"].is_null()) v.SetExtendToAdjacentRange(j["ExtendToAdjacentRange"].get<bool>());
    if (j.contains("ReferToDestinationSheet") && !j["ReferToDestinationSheet"].is_null()) v.SetReferToDestinationSheet(j["ReferToDestinationSheet"].get<bool>());
    if (j.contains("ReferToSheetWithSameName") && !j["ReferToSheetWithSameName"].is_null()) v.SetReferToSheetWithSameName(j["ReferToSheetWithSameName"].get<bool>());
    if (j.contains("CopyTheme") && !j["CopyTheme"].is_null()) v.SetCopyTheme(j["CopyTheme"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
