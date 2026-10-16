#include "aspose/cells/cloud/model/FilesList.h"
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FilesList::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_value.empty()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const FilesList& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FilesList& v) {
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::vector<StorageFile>>());
}

} // namespace Aspose::Cells::Cloud
