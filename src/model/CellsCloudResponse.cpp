#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsCloudResponse::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_code.has_value()) j["Code"] = _code.value();
    if (!_status.empty()) j["Status"] = _status;
    return j;
}

void to_json(nlohmann::json& j, const CellsCloudResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsCloudResponse& v) {
    if (j.contains("Code") && !j["Code"].is_null()) v.SetCode(j["Code"].get<int32_t>());
    if (j.contains("Status") && !j["Status"].is_null()) v.SetStatus(j["Status"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
