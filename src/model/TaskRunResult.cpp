#include "aspose/cells/cloud/model/TaskRunResult.h"
#include "aspose/cells/cloud/model/DataSource.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskRunResult::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_description.empty()) j["Description"] = _description;
    if (!_outFileList.empty()) j["OutFileList"] = _outFileList;
    return j;
}

void to_json(nlohmann::json& j, const TaskRunResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskRunResult& v) {
    if (j.contains("Description") && !j["Description"].is_null()) v.SetDescription(j["Description"].get<std::string>());
    if (j.contains("OutFileList") && !j["OutFileList"].is_null()) v.SetOutFileList(j["OutFileList"].get<std::vector<DataSource>>());
}

} // namespace Aspose::Cells::Cloud
