#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AppliedOperate::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_appliedOperateType.empty()) j["AppliedOperateType"] = _appliedOperateType;
    return j;
}

void to_json(nlohmann::json& j, const AppliedOperate& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AppliedOperate& v) {
    if (j.contains("AppliedOperateType") && !j["AppliedOperateType"].is_null()) v.SetAppliedOperateType(j["AppliedOperateType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
