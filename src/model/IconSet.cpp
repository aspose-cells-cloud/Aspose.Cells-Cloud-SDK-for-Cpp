#include "aspose/cells/cloud/model/IconSet.h"
#include "aspose/cells/cloud/model/ConditionalFormattingIcon.h"
#include "aspose/cells/cloud/model/ConditionalFormattingValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json IconSet::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_cfIcons.empty()) j["CfIcons"] = _cfIcons;
    if (!_cfvos.empty()) j["Cfvos"] = _cfvos;
    if (_isCustom.has_value()) j["IsCustom"] = _isCustom.value();
    if (_reverse.has_value()) j["Reverse"] = _reverse.value();
    if (_showValue.has_value()) j["ShowValue"] = _showValue.value();
    if (!_iconSetType.empty()) j["IconSetType"] = _iconSetType;
    return j;
}

void to_json(nlohmann::json& j, const IconSet& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, IconSet& v) {
    if (j.contains("CfIcons") && !j["CfIcons"].is_null()) v.SetCfIcons(j["CfIcons"].get<std::vector<ConditionalFormattingIcon>>());
    if (j.contains("Cfvos") && !j["Cfvos"].is_null()) v.SetCfvos(j["Cfvos"].get<std::vector<ConditionalFormattingValue>>());
    if (j.contains("IsCustom") && !j["IsCustom"].is_null()) v.SetIsCustom(j["IsCustom"].get<bool>());
    if (j.contains("Reverse") && !j["Reverse"].is_null()) v.SetReverse(j["Reverse"].get<bool>());
    if (j.contains("ShowValue") && !j["ShowValue"].is_null()) v.SetShowValue(j["ShowValue"].get<bool>());
    if (j.contains("IconSetType") && !j["IconSetType"].is_null()) v.SetIconSetType(j["IconSetType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
