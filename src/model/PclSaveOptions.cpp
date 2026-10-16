#include "aspose/cells/cloud/model/PclSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PclSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_fontFullName.empty()) j["fontFullName"] = _fontFullName;
    if (!_fontPclName.empty()) j["fontPclName"] = _fontPclName;
    return j;
}

void to_json(nlohmann::json& j, const PclSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PclSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("fontFullName") && !j["fontFullName"].is_null()) v.SetFontFullName(j["fontFullName"].get<std::string>());
    if (j.contains("fontPclName") && !j["fontPclName"].is_null()) v.SetFontPclName(j["fontPclName"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
