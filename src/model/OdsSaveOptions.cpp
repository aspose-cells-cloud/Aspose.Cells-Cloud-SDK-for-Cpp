#include "aspose/cells/cloud/model/OdsSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OdsSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_generatorType.empty()) j["GeneratorType"] = _generatorType;
    if (!_odfStrictVersion.empty()) j["OdfStrictVersion"] = _odfStrictVersion;
    if (_ignorePivotTables.has_value()) j["IgnorePivotTables"] = _ignorePivotTables.value();
    return j;
}

void to_json(nlohmann::json& j, const OdsSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OdsSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("GeneratorType") && !j["GeneratorType"].is_null()) v.SetGeneratorType(j["GeneratorType"].get<std::string>());
    if (j.contains("OdfStrictVersion") && !j["OdfStrictVersion"].is_null()) v.SetOdfStrictVersion(j["OdfStrictVersion"].get<std::string>());
    if (j.contains("IgnorePivotTables") && !j["IgnorePivotTables"].is_null()) v.SetIgnorePivotTables(j["IgnorePivotTables"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
