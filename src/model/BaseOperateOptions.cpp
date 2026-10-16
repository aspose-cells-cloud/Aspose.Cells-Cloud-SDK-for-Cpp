#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BaseOperateOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    return j;
}

void to_json(nlohmann::json& j, const BaseOperateOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BaseOperateOptions& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
