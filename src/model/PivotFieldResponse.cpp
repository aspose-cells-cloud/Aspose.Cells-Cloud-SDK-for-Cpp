#include "aspose/cells/cloud/model/PivotFieldResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotField.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotFieldResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pivotField) j["PivotField"] = *_pivotField;
    return j;
}

void to_json(nlohmann::json& j, const PivotFieldResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotFieldResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PivotField") && !j["PivotField"].is_null()) v.SetPivotField(std::make_shared<PivotField>(j["PivotField"].get<PivotField>()));
}

} // namespace Aspose::Cells::Cloud
