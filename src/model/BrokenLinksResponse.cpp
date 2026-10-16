#include "aspose/cells/cloud/model/BrokenLinksResponse.h"
#include "aspose/cells/cloud/model/BrokenLink.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BrokenLinksResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_brokenLinks.empty()) j["BrokenLinks"] = _brokenLinks;
    return j;
}

void to_json(nlohmann::json& j, const BrokenLinksResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BrokenLinksResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("BrokenLinks") && !j["BrokenLinks"].is_null()) v.SetBrokenLinks(j["BrokenLinks"].get<std::vector<BrokenLink>>());
}

} // namespace Aspose::Cells::Cloud
