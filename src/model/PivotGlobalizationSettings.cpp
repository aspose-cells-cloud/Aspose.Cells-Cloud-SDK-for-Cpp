#include "aspose/cells/cloud/model/PivotGlobalizationSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotGlobalizationSettings::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const PivotGlobalizationSettings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotGlobalizationSettings& v) {
}

} // namespace Aspose::Cells::Cloud
