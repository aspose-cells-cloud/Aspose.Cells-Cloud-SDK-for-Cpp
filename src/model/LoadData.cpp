#include "aspose/cells/cloud/model/LoadData.h"
#include "aspose/cells/cloud/model/DataQuery.h"
#include "aspose/cells/cloud/model/LoadTo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LoadData::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_loadTo) j["LoadTo"] = *_loadTo;
    if (_dataQuery) j["DataQuery"] = *_dataQuery;
    return j;
}

void to_json(nlohmann::json& j, const LoadData& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LoadData& v) {
    if (j.contains("LoadTo") && !j["LoadTo"].is_null()) v.SetLoadTo(std::make_shared<LoadTo>(j["LoadTo"].get<LoadTo>()));
    if (j.contains("DataQuery") && !j["DataQuery"].is_null()) v.SetDataQuery(std::make_shared<DataQuery>(j["DataQuery"].get<DataQuery>()));
}

} // namespace Aspose::Cells::Cloud
