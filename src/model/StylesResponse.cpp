#include "aspose/cells/cloud/model/StylesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Styles.h"

namespace Aspose::Cells::Cloud {

nlohmann::json StylesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_styles) j["Styles"] = *_styles;
    return j;
}

void to_json(nlohmann::json& j, const StylesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, StylesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Styles") && !j["Styles"].is_null()) v.SetStyles(std::make_shared<Styles>(j["Styles"].get<Styles>()));
}

} // namespace Aspose::Cells::Cloud
