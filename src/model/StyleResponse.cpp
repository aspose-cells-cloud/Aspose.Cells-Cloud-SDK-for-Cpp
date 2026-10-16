#include "aspose/cells/cloud/model/StyleResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

nlohmann::json StyleResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_style) j["Style"] = *_style;
    return j;
}

void to_json(nlohmann::json& j, const StyleResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, StyleResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<Style>(j["Style"].get<Style>()));
}

} // namespace Aspose::Cells::Cloud
