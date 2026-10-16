#include "aspose/cells/cloud/model/SpreadsheetML2003SaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SpreadsheetML2003SaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportColumnIndexOfCell.has_value()) j["ExportColumnIndexOfCell"] = _exportColumnIndexOfCell.value();
    if (_isIndentedFormatting.has_value()) j["IsIndentedFormatting"] = _isIndentedFormatting.value();
    if (_limitAsXls.has_value()) j["LimitAsXls"] = _limitAsXls.value();
    return j;
}

void to_json(nlohmann::json& j, const SpreadsheetML2003SaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SpreadsheetML2003SaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportColumnIndexOfCell") && !j["ExportColumnIndexOfCell"].is_null()) v.SetExportColumnIndexOfCell(j["ExportColumnIndexOfCell"].get<bool>());
    if (j.contains("IsIndentedFormatting") && !j["IsIndentedFormatting"].is_null()) v.SetIsIndentedFormatting(j["IsIndentedFormatting"].get<bool>());
    if (j.contains("LimitAsXls") && !j["LimitAsXls"].is_null()) v.SetLimitAsXls(j["LimitAsXls"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
