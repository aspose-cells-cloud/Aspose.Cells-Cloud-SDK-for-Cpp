#include "aspose/cells/cloud/model/DeduplicationRegion.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DeduplicationRegion::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_ranges.empty()) j["Ranges"] = _ranges;
    if (!_worksheetNameList.empty()) j["WorksheetNameList"] = _worksheetNameList;
    return j;
}

void to_json(nlohmann::json& j, const DeduplicationRegion& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DeduplicationRegion& v) {
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(j["Ranges"].get<std::vector<Range>>());
    if (j.contains("WorksheetNameList") && !j["WorksheetNameList"].is_null()) v.SetWorksheetNameList(j["WorksheetNameList"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
