#include "aspose/cells/cloud/model/DisplayUnitLabelResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/DisplayUnitLabel.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DisplayUnitLabelResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_displayUnitLabel) j["DisplayUnitLabel"] = *_displayUnitLabel;
    return j;
}

void to_json(nlohmann::json& j, const DisplayUnitLabelResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DisplayUnitLabelResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("DisplayUnitLabel") && !j["DisplayUnitLabel"].is_null()) v.SetDisplayUnitLabel(std::make_shared<DisplayUnitLabel>(j["DisplayUnitLabel"].get<DisplayUnitLabel>()));
}

} // namespace Aspose::Cells::Cloud
