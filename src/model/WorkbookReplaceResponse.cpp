#include "aspose/cells/cloud/model/WorkbookReplaceResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookReplaceResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_matches.has_value()) j["Matches"] = _matches.value();
    if (_workbook) j["Workbook"] = *_workbook;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookReplaceResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookReplaceResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Matches") && !j["Matches"].is_null()) v.SetMatches(j["Matches"].get<int32_t>());
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<LinkElement>(j["Workbook"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
