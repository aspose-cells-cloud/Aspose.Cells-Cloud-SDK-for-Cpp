#include "aspose/cells/cloud/model/SpecifyCellsObject.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SpecifyCellsObject::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_worksheetName.empty()) j["WorksheetName"] = _worksheetName;
    if (_pageIndex.has_value()) j["PageIndex"] = _pageIndex.value();
    if (!_region.empty()) j["Region"] = _region;
    return j;
}

void to_json(nlohmann::json& j, const SpecifyCellsObject& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SpecifyCellsObject& v) {
    if (j.contains("WorksheetName") && !j["WorksheetName"].is_null()) v.SetWorksheetName(j["WorksheetName"].get<std::string>());
    if (j.contains("PageIndex") && !j["PageIndex"].is_null()) v.SetPageIndex(j["PageIndex"].get<int32_t>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
