#include "aspose/cells/cloud/model/HyperlinksResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Hyperlinks.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HyperlinksResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_hyperlinks) j["Hyperlinks"] = *_hyperlinks;
    return j;
}

void to_json(nlohmann::json& j, const HyperlinksResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HyperlinksResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Hyperlinks") && !j["Hyperlinks"].is_null()) v.SetHyperlinks(std::make_shared<Hyperlinks>(j["Hyperlinks"].get<Hyperlinks>()));
}

} // namespace Aspose::Cells::Cloud
