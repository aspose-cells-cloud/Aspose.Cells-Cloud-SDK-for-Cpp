#include "aspose/cells/cloud/model/CellValue.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellValue::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_rowIndex.has_value()) j["rowIndex"] = _rowIndex.value();
    if (_columnIndex.has_value()) j["columnIndex"] = _columnIndex.value();
    if (!_type.empty()) j["type"] = _type;
    if (!_value.empty()) j["value"] = _value;
    if (!_formula.empty()) j["formula"] = _formula;
    if (_style) j["style"] = *_style;
    return j;
}

void to_json(nlohmann::json& j, const CellValue& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellValue& v) {
    if (j.contains("rowIndex") && !j["rowIndex"].is_null()) v.SetRowIndex(j["rowIndex"].get<int32_t>());
    if (j.contains("columnIndex") && !j["columnIndex"].is_null()) v.SetColumnIndex(j["columnIndex"].get<int32_t>());
    if (j.contains("type") && !j["type"].is_null()) v.SetType(j["type"].get<std::string>());
    if (j.contains("value") && !j["value"].is_null()) v.SetValue(j["value"].get<std::string>());
    if (j.contains("formula") && !j["formula"].is_null()) v.SetFormula(j["formula"].get<std::string>());
    if (j.contains("style") && !j["style"].is_null()) v.SetStyle(std::make_shared<Style>(j["style"].get<Style>()));
}

} // namespace Aspose::Cells::Cloud
