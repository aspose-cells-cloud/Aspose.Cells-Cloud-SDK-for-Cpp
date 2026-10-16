#include "aspose/cells/cloud/model/SaveResultTaskParameter.h"
#include "aspose/cells/cloud/model/ResultDestination.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveResultTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (!_resultSource.empty()) j["ResultSource"] = _resultSource;
    if (_resultDestination) j["ResultDestination"] = *_resultDestination;
    return j;
}

void to_json(nlohmann::json& j, const SaveResultTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveResultTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("ResultSource") && !j["ResultSource"].is_null()) v.SetResultSource(j["ResultSource"].get<std::string>());
    if (j.contains("ResultDestination") && !j["ResultDestination"].is_null()) v.SetResultDestination(std::make_shared<ResultDestination>(j["ResultDestination"].get<ResultDestination>()));
}

} // namespace Aspose::Cells::Cloud
