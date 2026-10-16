#include "aspose/cells/cloud/model/TextFormatCondition.h"
#include "aspose/cells/cloud/model/FormulaFormatCondition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextFormatCondition::ToJson() const {
    nlohmann::json j = FormulaFormatCondition::ToJson();
    if (!_text.empty()) j["Text"] = _text;
    return j;
}

void to_json(nlohmann::json& j, const TextFormatCondition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextFormatCondition& v) {
    from_json(j, static_cast<FormulaFormatCondition&>(v));
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
