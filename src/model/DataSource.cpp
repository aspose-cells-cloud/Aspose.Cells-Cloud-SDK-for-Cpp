#include "aspose/cells/cloud/model/DataSource.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataSource::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_dataSourceType.empty()) j["DataSourceType"] = _dataSourceType;
    if (!_dataPath.empty()) j["DataPath"] = _dataPath;
    return j;
}

void to_json(nlohmann::json& j, const DataSource& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataSource& v) {
    if (j.contains("DataSourceType") && !j["DataSourceType"].is_null()) v.SetDataSourceType(j["DataSourceType"].get<std::string>());
    if (j.contains("DataPath") && !j["DataPath"].is_null()) v.SetDataPath(j["DataPath"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
