#include "aspose/cells/cloud/model/Validation.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Validation::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_alertStyle.empty()) j["AlertStyle"] = _alertStyle;
    if (!_areaList.empty()) j["AreaList"] = _areaList;
    if (!_errorMessage.empty()) j["ErrorMessage"] = _errorMessage;
    if (!_errorTitle.empty()) j["ErrorTitle"] = _errorTitle;
    if (!_formula1.empty()) j["Formula1"] = _formula1;
    if (!_formula2.empty()) j["Formula2"] = _formula2;
    if (_ignoreBlank.has_value()) j["IgnoreBlank"] = _ignoreBlank.value();
    if (_inCellDropDown.has_value()) j["InCellDropDown"] = _inCellDropDown.value();
    if (!_inputMessage.empty()) j["InputMessage"] = _inputMessage;
    if (!_inputTitle.empty()) j["InputTitle"] = _inputTitle;
    if (!_operator.empty()) j["Operator"] = _operator;
    if (_showError.has_value()) j["ShowError"] = _showError.value();
    if (_showInput.has_value()) j["ShowInput"] = _showInput.value();
    if (!_type.empty()) j["Type"] = _type;
    if (!_value1.empty()) j["Value1"] = _value1;
    if (!_value2.empty()) j["Value2"] = _value2;
    return j;
}

void to_json(nlohmann::json& j, const Validation& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Validation& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AlertStyle") && !j["AlertStyle"].is_null()) v.SetAlertStyle(j["AlertStyle"].get<std::string>());
    if (j.contains("AreaList") && !j["AreaList"].is_null()) v.SetAreaList(j["AreaList"].get<std::vector<CellArea>>());
    if (j.contains("ErrorMessage") && !j["ErrorMessage"].is_null()) v.SetErrorMessage(j["ErrorMessage"].get<std::string>());
    if (j.contains("ErrorTitle") && !j["ErrorTitle"].is_null()) v.SetErrorTitle(j["ErrorTitle"].get<std::string>());
    if (j.contains("Formula1") && !j["Formula1"].is_null()) v.SetFormula1(j["Formula1"].get<std::string>());
    if (j.contains("Formula2") && !j["Formula2"].is_null()) v.SetFormula2(j["Formula2"].get<std::string>());
    if (j.contains("IgnoreBlank") && !j["IgnoreBlank"].is_null()) v.SetIgnoreBlank(j["IgnoreBlank"].get<bool>());
    if (j.contains("InCellDropDown") && !j["InCellDropDown"].is_null()) v.SetInCellDropDown(j["InCellDropDown"].get<bool>());
    if (j.contains("InputMessage") && !j["InputMessage"].is_null()) v.SetInputMessage(j["InputMessage"].get<std::string>());
    if (j.contains("InputTitle") && !j["InputTitle"].is_null()) v.SetInputTitle(j["InputTitle"].get<std::string>());
    if (j.contains("Operator") && !j["Operator"].is_null()) v.SetOperator(j["Operator"].get<std::string>());
    if (j.contains("ShowError") && !j["ShowError"].is_null()) v.SetShowError(j["ShowError"].get<bool>());
    if (j.contains("ShowInput") && !j["ShowInput"].is_null()) v.SetShowInput(j["ShowInput"].get<bool>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Value1") && !j["Value1"].is_null()) v.SetValue1(j["Value1"].get<std::string>());
    if (j.contains("Value2") && !j["Value2"].is_null()) v.SetValue2(j["Value2"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
