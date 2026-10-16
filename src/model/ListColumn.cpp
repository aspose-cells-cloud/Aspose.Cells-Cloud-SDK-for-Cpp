#include "aspose/cells/cloud/model/ListColumn.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListColumn::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (_range) j["Range"] = *_range;
    if (!_totalsCalculation.empty()) j["TotalsCalculation"] = _totalsCalculation;
    if (!_formula.empty()) j["Formula"] = _formula;
    if (!_totalsRowLabel.empty()) j["TotalsRowLabel"] = _totalsRowLabel;
    return j;
}

void to_json(nlohmann::json& j, const ListColumn& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListColumn& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(std::make_shared<Range>(j["Range"].get<Range>()));
    if (j.contains("TotalsCalculation") && !j["TotalsCalculation"].is_null()) v.SetTotalsCalculation(j["TotalsCalculation"].get<std::string>());
    if (j.contains("Formula") && !j["Formula"].is_null()) v.SetFormula(j["Formula"].get<std::string>());
    if (j.contains("TotalsRowLabel") && !j["TotalsRowLabel"].is_null()) v.SetTotalsRowLabel(j["TotalsRowLabel"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
