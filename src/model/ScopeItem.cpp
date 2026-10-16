#include "aspose/cells/cloud/model/ScopeItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ScopeItem::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_ranges.empty()) j["Ranges"] = _ranges;
    return j;
}

void to_json(nlohmann::json& j, const ScopeItem& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ScopeItem& v) {
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(j["Ranges"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
