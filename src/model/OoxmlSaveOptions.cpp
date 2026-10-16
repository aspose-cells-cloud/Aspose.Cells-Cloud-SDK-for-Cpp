#include "aspose/cells/cloud/model/OoxmlSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OoxmlSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportCellName.has_value()) j["ExportCellName"] = _exportCellName.value();
    if (_updateZoom.has_value()) j["UpdateZoom"] = _updateZoom.value();
    if (_enableZip64.has_value()) j["EnableZip64"] = _enableZip64.value();
    if (_embedOoxmlAsOleObject.has_value()) j["EmbedOoxmlAsOleObject"] = _embedOoxmlAsOleObject.value();
    if (!_compressionType.empty()) j["CompressionType"] = _compressionType;
    return j;
}

void to_json(nlohmann::json& j, const OoxmlSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OoxmlSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportCellName") && !j["ExportCellName"].is_null()) v.SetExportCellName(j["ExportCellName"].get<bool>());
    if (j.contains("UpdateZoom") && !j["UpdateZoom"].is_null()) v.SetUpdateZoom(j["UpdateZoom"].get<bool>());
    if (j.contains("EnableZip64") && !j["EnableZip64"].is_null()) v.SetEnableZip64(j["EnableZip64"].get<bool>());
    if (j.contains("EmbedOoxmlAsOleObject") && !j["EmbedOoxmlAsOleObject"].is_null()) v.SetEmbedOoxmlAsOleObject(j["EmbedOoxmlAsOleObject"].get<bool>());
    if (j.contains("CompressionType") && !j["CompressionType"].is_null()) v.SetCompressionType(j["CompressionType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
