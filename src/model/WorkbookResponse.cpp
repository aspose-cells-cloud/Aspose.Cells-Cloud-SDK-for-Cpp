#include "aspose/cells/cloud/model/WorkbookResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Workbook.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_workbook) j["Workbook"] = *_workbook;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<Workbook>(j["Workbook"].get<Workbook>()));
}

} // namespace Aspose::Cells::Cloud
