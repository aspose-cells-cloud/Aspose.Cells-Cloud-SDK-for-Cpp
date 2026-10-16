#include "aspose/cells/cloud/model/LoadTo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LoadTo::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (_beginRowIndex.has_value()) j["beginRowIndex"] = _beginRowIndex.value();
    if (_beginColumnIndex.has_value()) j["beginColumnIndex"] = _beginColumnIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const LoadTo& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LoadTo& v) {
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("beginRowIndex") && !j["beginRowIndex"].is_null()) v.SetBeginRowIndex(j["beginRowIndex"].get<int32_t>());
    if (j.contains("beginColumnIndex") && !j["beginColumnIndex"].is_null()) v.SetBeginColumnIndex(j["beginColumnIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
