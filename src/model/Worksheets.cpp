#include "aspose/cells/cloud/model/Worksheets.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Worksheets::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_worksheetList.empty()) j["WorksheetList"] = _worksheetList;
    return j;
}

void to_json(nlohmann::json& j, const Worksheets& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Worksheets& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("WorksheetList") && !j["WorksheetList"].is_null()) v.SetWorksheetList(j["WorksheetList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
