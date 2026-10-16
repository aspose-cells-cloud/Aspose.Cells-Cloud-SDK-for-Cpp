#include "aspose/cells/cloud/model/Sparkline.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Sparkline::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_column.has_value()) j["Column"] = _column.value();
    if (!_dataRange.empty()) j["DataRange"] = _dataRange;
    if (_row.has_value()) j["Row"] = _row.value();
    return j;
}

void to_json(nlohmann::json& j, const Sparkline& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Sparkline& v) {
    if (j.contains("Column") && !j["Column"].is_null()) v.SetColumn(j["Column"].get<int32_t>());
    if (j.contains("DataRange") && !j["DataRange"].is_null()) v.SetDataRange(j["DataRange"].get<std::string>());
    if (j.contains("Row") && !j["Row"].is_null()) v.SetRow(j["Row"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
