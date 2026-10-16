#include "aspose/cells/cloud/model/Validations.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Validations::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (!_validationList.empty()) j["ValidationList"] = _validationList;
    return j;
}

void to_json(nlohmann::json& j, const Validations& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Validations& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("ValidationList") && !j["ValidationList"].is_null()) v.SetValidationList(j["ValidationList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
