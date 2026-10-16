#include "aspose/cells/cloud/model/CellsDocumentProperty.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDocumentProperty::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_value.empty()) j["Value"] = _value;
    if (!_isLinkedToContent.empty()) j["IsLinkedToContent"] = _isLinkedToContent;
    if (!_source.empty()) j["Source"] = _source;
    if (!_type.empty()) j["Type"] = _type;
    if (!_isGeneratedName.empty()) j["IsGeneratedName"] = _isGeneratedName;
    return j;
}

void to_json(nlohmann::json& j, const CellsDocumentProperty& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDocumentProperty& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
    if (j.contains("IsLinkedToContent") && !j["IsLinkedToContent"].is_null()) v.SetIsLinkedToContent(j["IsLinkedToContent"].get<std::string>());
    if (j.contains("Source") && !j["Source"].is_null()) v.SetSource(j["Source"].get<std::string>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("IsGeneratedName") && !j["IsGeneratedName"].is_null()) v.SetIsGeneratedName(j["IsGeneratedName"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
