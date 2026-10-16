#include "aspose/cells/cloud/model/PivotColumn.h"
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotColumn::ToJson() const {
    nlohmann::json j = AppliedOperate::ToJson();
    if (!_pivotColumnName.empty()) j["PivotColumnName"] = _pivotColumnName;
    if (!_valueColumnNames.empty()) j["ValueColumnNames"] = _valueColumnNames;
    return j;
}

void to_json(nlohmann::json& j, const PivotColumn& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotColumn& v) {
    from_json(j, static_cast<AppliedOperate&>(v));
    if (j.contains("PivotColumnName") && !j["PivotColumnName"].is_null()) v.SetPivotColumnName(j["PivotColumnName"].get<std::string>());
    if (j.contains("ValueColumnNames") && !j["ValueColumnNames"].is_null()) v.SetValueColumnNames(j["ValueColumnNames"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
