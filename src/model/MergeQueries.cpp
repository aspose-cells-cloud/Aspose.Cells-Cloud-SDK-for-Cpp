#include "aspose/cells/cloud/model/MergeQueries.h"
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergeQueries::ToJson() const {
    nlohmann::json j = AppliedOperate::ToJson();
    if (!_dataQueryNameA.empty()) j["DataQueryNameA"] = _dataQueryNameA;
    if (!_dataAIndexField.empty()) j["DataAIndexField"] = _dataAIndexField;
    if (!_dataQueryNameB.empty()) j["DataQueryNameB"] = _dataQueryNameB;
    if (!_dataBIndexField.empty()) j["DataBIndexField"] = _dataBIndexField;
    if (!_joinType.empty()) j["JoinType"] = _joinType;
    return j;
}

void to_json(nlohmann::json& j, const MergeQueries& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergeQueries& v) {
    from_json(j, static_cast<AppliedOperate&>(v));
    if (j.contains("DataQueryNameA") && !j["DataQueryNameA"].is_null()) v.SetDataQueryNameA(j["DataQueryNameA"].get<std::string>());
    if (j.contains("DataAIndexField") && !j["DataAIndexField"].is_null()) v.SetDataAIndexField(j["DataAIndexField"].get<std::string>());
    if (j.contains("DataQueryNameB") && !j["DataQueryNameB"].is_null()) v.SetDataQueryNameB(j["DataQueryNameB"].get<std::string>());
    if (j.contains("DataBIndexField") && !j["DataBIndexField"].is_null()) v.SetDataBIndexField(j["DataBIndexField"].get<std::string>());
    if (j.contains("JoinType") && !j["JoinType"].is_null()) v.SetJoinType(j["JoinType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
