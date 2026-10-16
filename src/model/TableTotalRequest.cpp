#include "aspose/cells/cloud/model/TableTotalRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TableTotalRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_listColumnIndex.has_value()) j["ListColumnIndex"] = _listColumnIndex.value();
    if (!_totalsCalculation.empty()) j["TotalsCalculation"] = _totalsCalculation;
    if (!_customFormula.empty()) j["CustomFormula"] = _customFormula;
    return j;
}

void to_json(nlohmann::json& j, const TableTotalRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TableTotalRequest& v) {
    if (j.contains("ListColumnIndex") && !j["ListColumnIndex"].is_null()) v.SetListColumnIndex(j["ListColumnIndex"].get<int32_t>());
    if (j.contains("TotalsCalculation") && !j["TotalsCalculation"].is_null()) v.SetTotalsCalculation(j["TotalsCalculation"].get<std::string>());
    if (j.contains("CustomFormula") && !j["CustomFormula"].is_null()) v.SetCustomFormula(j["CustomFormula"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
