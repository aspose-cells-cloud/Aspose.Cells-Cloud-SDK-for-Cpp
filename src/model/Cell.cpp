#include "aspose/cells/cloud/model/Cell.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Cell::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_row.has_value()) j["Row"] = _row.value();
    if (_column.has_value()) j["Column"] = _column.value();
    if (!_value.empty()) j["Value"] = _value;
    if (!_type.empty()) j["Type"] = _type;
    if (!_formula.empty()) j["Formula"] = _formula;
    if (_isFormula.has_value()) j["IsFormula"] = _isFormula.value();
    if (_isMerged.has_value()) j["IsMerged"] = _isMerged.value();
    if (_isArrayHeader.has_value()) j["IsArrayHeader"] = _isArrayHeader.value();
    if (_isInArray.has_value()) j["IsInArray"] = _isInArray.value();
    if (_isErrorValue.has_value()) j["IsErrorValue"] = _isErrorValue.value();
    if (_isInTable.has_value()) j["IsInTable"] = _isInTable.value();
    if (_isStyleSet.has_value()) j["IsStyleSet"] = _isStyleSet.value();
    if (!_htmlString.empty()) j["HtmlString"] = _htmlString;
    if (_style) j["Style"] = *_style;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    return j;
}

void to_json(nlohmann::json& j, const Cell& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Cell& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Row") && !j["Row"].is_null()) v.SetRow(j["Row"].get<int32_t>());
    if (j.contains("Column") && !j["Column"].is_null()) v.SetColumn(j["Column"].get<int32_t>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Formula") && !j["Formula"].is_null()) v.SetFormula(j["Formula"].get<std::string>());
    if (j.contains("IsFormula") && !j["IsFormula"].is_null()) v.SetIsFormula(j["IsFormula"].get<bool>());
    if (j.contains("IsMerged") && !j["IsMerged"].is_null()) v.SetIsMerged(j["IsMerged"].get<bool>());
    if (j.contains("IsArrayHeader") && !j["IsArrayHeader"].is_null()) v.SetIsArrayHeader(j["IsArrayHeader"].get<bool>());
    if (j.contains("IsInArray") && !j["IsInArray"].is_null()) v.SetIsInArray(j["IsInArray"].get<bool>());
    if (j.contains("IsErrorValue") && !j["IsErrorValue"].is_null()) v.SetIsErrorValue(j["IsErrorValue"].get<bool>());
    if (j.contains("IsInTable") && !j["IsInTable"].is_null()) v.SetIsInTable(j["IsInTable"].get<bool>());
    if (j.contains("IsStyleSet") && !j["IsStyleSet"].is_null()) v.SetIsStyleSet(j["IsStyleSet"].get<bool>());
    if (j.contains("HtmlString") && !j["HtmlString"].is_null()) v.SetHtmlString(j["HtmlString"].get<std::string>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<LinkElement>(j["Style"].get<LinkElement>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
