#include "aspose/cells/cloud/model/ConditionalFormattingResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ConditionalFormatting.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormattingResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_conditionalFormatting) j["ConditionalFormatting"] = *_conditionalFormatting;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormattingResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormattingResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ConditionalFormatting") && !j["ConditionalFormatting"].is_null()) v.SetConditionalFormatting(std::make_shared<ConditionalFormatting>(j["ConditionalFormatting"].get<ConditionalFormatting>()));
}

} // namespace Aspose::Cells::Cloud
