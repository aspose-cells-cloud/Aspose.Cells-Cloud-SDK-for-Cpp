#include "aspose/cells/cloud/model/HyperlinkResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Hyperlink.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HyperlinkResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_hyperlink) j["Hyperlink"] = *_hyperlink;
    return j;
}

void to_json(nlohmann::json& j, const HyperlinkResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HyperlinkResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Hyperlink") && !j["Hyperlink"].is_null()) v.SetHyperlink(std::make_shared<Hyperlink>(j["Hyperlink"].get<Hyperlink>()));
}

} // namespace Aspose::Cells::Cloud
