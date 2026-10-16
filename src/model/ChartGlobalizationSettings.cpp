#include "aspose/cells/cloud/model/ChartGlobalizationSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartGlobalizationSettings::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const ChartGlobalizationSettings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartGlobalizationSettings& v) {
}

} // namespace Aspose::Cells::Cloud
