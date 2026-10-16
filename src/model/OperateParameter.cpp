#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OperateParameter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_operateType.empty()) j["OperateType"] = _operateType;
    return j;
}

void to_json(nlohmann::json& j, const OperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OperateParameter& v) {
    if (j.contains("OperateType") && !j["OperateType"].is_null()) v.SetOperateType(j["OperateType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
