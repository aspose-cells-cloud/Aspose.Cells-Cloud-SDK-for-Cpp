#include "aspose/cells/cloud/model/WorksheetResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Worksheet.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_worksheet) j["Worksheet"] = *_worksheet;
    return j;
}

void to_json(nlohmann::json& j, const WorksheetResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(std::make_shared<Worksheet>(j["Worksheet"].get<Worksheet>()));
}

} // namespace Aspose::Cells::Cloud
