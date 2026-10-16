#include "aspose/cells/cloud/model/AppliedStep.h"
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AppliedStep::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_stepName.empty()) j["StepName"] = _stepName;
    if (_appliedOperate) j["AppliedOperate"] = *_appliedOperate;
    return j;
}

void to_json(nlohmann::json& j, const AppliedStep& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AppliedStep& v) {
    if (j.contains("StepName") && !j["StepName"].is_null()) v.SetStepName(j["StepName"].get<std::string>());
    if (j.contains("AppliedOperate") && !j["AppliedOperate"].is_null()) v.SetAppliedOperate(std::make_shared<AppliedOperate>(j["AppliedOperate"].get<AppliedOperate>()));
}

} // namespace Aspose::Cells::Cloud
