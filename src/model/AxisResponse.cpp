#include "aspose/cells/cloud/model/AxisResponse.h"
#include "aspose/cells/cloud/model/Axis.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AxisResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_axis) j["Axis"] = *_axis;
    return j;
}

void to_json(nlohmann::json& j, const AxisResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AxisResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Axis") && !j["Axis"].is_null()) v.SetAxis(std::make_shared<Axis>(j["Axis"].get<Axis>()));
}

} // namespace Aspose::Cells::Cloud
