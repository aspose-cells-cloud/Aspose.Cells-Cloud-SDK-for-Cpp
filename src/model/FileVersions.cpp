#include "aspose/cells/cloud/model/FileVersions.h"
#include "aspose/cells/cloud/model/FileVersion.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FileVersions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_value.empty()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const FileVersions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FileVersions& v) {
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::vector<FileVersion>>());
}

} // namespace Aspose::Cells::Cloud
