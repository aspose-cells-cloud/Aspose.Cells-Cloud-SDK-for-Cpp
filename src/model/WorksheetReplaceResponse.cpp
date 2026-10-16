#include "aspose/cells/cloud/model/WorksheetReplaceResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetReplaceResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_matches.has_value()) j["Matches"] = _matches.value();
    if (_worksheet) j["Worksheet"] = *_worksheet;
    return j;
}

void to_json(nlohmann::json& j, const WorksheetReplaceResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetReplaceResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Matches") && !j["Matches"].is_null()) v.SetMatches(j["Matches"].get<int32_t>());
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(std::make_shared<LinkElement>(j["Worksheet"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
