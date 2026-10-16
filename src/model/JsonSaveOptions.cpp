#include "aspose/cells/cloud/model/JsonSaveOptions.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json JsonSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportArea) j["ExportArea"] = *_exportArea;
    if (_hasHeaderRow.has_value()) j["HasHeaderRow"] = _hasHeaderRow.value();
    if (_exportAsString.has_value()) j["ExportAsString"] = _exportAsString.value();
    if (!_indent.empty()) j["Indent"] = _indent;
    return j;
}

void to_json(nlohmann::json& j, const JsonSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, JsonSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportArea") && !j["ExportArea"].is_null()) v.SetExportArea(std::make_shared<CellArea>(j["ExportArea"].get<CellArea>()));
    if (j.contains("HasHeaderRow") && !j["HasHeaderRow"].is_null()) v.SetHasHeaderRow(j["HasHeaderRow"].get<bool>());
    if (j.contains("ExportAsString") && !j["ExportAsString"].is_null()) v.SetExportAsString(j["ExportAsString"].get<bool>());
    if (j.contains("Indent") && !j["Indent"].is_null()) v.SetIndent(j["Indent"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
