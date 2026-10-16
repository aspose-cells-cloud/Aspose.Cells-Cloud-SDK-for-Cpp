#include "aspose/cells/cloud/model/XlsbSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json XlsbSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportAllColumnIndexes.has_value()) j["ExportAllColumnIndexes"] = _exportAllColumnIndexes.value();
    if (!_compressionType.empty()) j["CompressionType"] = _compressionType;
    return j;
}

void to_json(nlohmann::json& j, const XlsbSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, XlsbSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportAllColumnIndexes") && !j["ExportAllColumnIndexes"].is_null()) v.SetExportAllColumnIndexes(j["ExportAllColumnIndexes"].get<bool>());
    if (j.contains("CompressionType") && !j["CompressionType"].is_null()) v.SetCompressionType(j["CompressionType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
