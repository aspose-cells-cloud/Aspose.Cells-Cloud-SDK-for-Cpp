#include "aspose/cells/cloud/model/ConditionalFormattingsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ConditionalFormattings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormattingsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_conditionalFormattings) j["ConditionalFormattings"] = *_conditionalFormattings;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormattingsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormattingsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ConditionalFormattings") && !j["ConditionalFormattings"].is_null()) v.SetConditionalFormattings(std::make_shared<ConditionalFormattings>(j["ConditionalFormattings"].get<ConditionalFormattings>()));
}

} // namespace Aspose::Cells::Cloud
