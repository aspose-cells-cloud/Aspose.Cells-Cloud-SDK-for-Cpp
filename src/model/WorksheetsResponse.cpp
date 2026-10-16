#include "aspose/cells/cloud/model/WorksheetsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Worksheets.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_worksheets) j["Worksheets"] = *_worksheets;
    return j;
}

void to_json(nlohmann::json& j, const WorksheetsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Worksheets") && !j["Worksheets"].is_null()) v.SetWorksheets(std::make_shared<Worksheets>(j["Worksheets"].get<Worksheets>()));
}

} // namespace Aspose::Cells::Cloud
