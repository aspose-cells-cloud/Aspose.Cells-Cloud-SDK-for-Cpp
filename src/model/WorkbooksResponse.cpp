#include "aspose/cells/cloud/model/WorkbooksResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbooksResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_workbooks.empty()) j["Workbooks"] = _workbooks;
    return j;
}

void to_json(nlohmann::json& j, const WorkbooksResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbooksResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Workbooks") && !j["Workbooks"].is_null()) v.SetWorkbooks(j["Workbooks"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
