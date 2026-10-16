#include "aspose/cells/cloud/model/OperateObject.h"
#include "aspose/cells/cloud/model/OperateObjectPosition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OperateObject::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_operateObjectType.empty()) j["OperateObjectType"] = _operateObjectType;
    if (_position) j["Position"] = *_position;
    return j;
}

void to_json(nlohmann::json& j, const OperateObject& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OperateObject& v) {
    if (j.contains("OperateObjectType") && !j["OperateObjectType"].is_null()) v.SetOperateObjectType(j["OperateObjectType"].get<std::string>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(std::make_shared<OperateObjectPosition>(j["Position"].get<OperateObjectPosition>()));
}

} // namespace Aspose::Cells::Cloud
