#include "aspose/cells/cloud/model/UnpivotColumn.h"
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json UnpivotColumn::ToJson() const {
    nlohmann::json j = AppliedOperate::ToJson();
    if (!_unpivotColumnNames.empty()) j["UnpivotColumnNames"] = _unpivotColumnNames;
    if (!_columnMapName.empty()) j["ColumnMapName"] = _columnMapName;
    if (!_valueMapName.empty()) j["ValueMapName"] = _valueMapName;
    return j;
}

void to_json(nlohmann::json& j, const UnpivotColumn& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, UnpivotColumn& v) {
    from_json(j, static_cast<AppliedOperate&>(v));
    if (j.contains("UnpivotColumnNames") && !j["UnpivotColumnNames"].is_null()) v.SetUnpivotColumnNames(j["UnpivotColumnNames"].get<std::vector<std::string>>());
    if (j.contains("ColumnMapName") && !j["ColumnMapName"].is_null()) v.SetColumnMapName(j["ColumnMapName"].get<std::string>());
    if (j.contains("ValueMapName") && !j["ValueMapName"].is_null()) v.SetValueMapName(j["ValueMapName"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
