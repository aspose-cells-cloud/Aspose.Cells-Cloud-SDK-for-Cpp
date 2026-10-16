#include "aspose/cells/cloud/model/PageSetupResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PageSetup.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageSetupResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pageSetup) j["PageSetup"] = *_pageSetup;
    return j;
}

void to_json(nlohmann::json& j, const PageSetupResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageSetupResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PageSetup") && !j["PageSetup"].is_null()) v.SetPageSetup(std::make_shared<PageSetup>(j["PageSetup"].get<PageSetup>()));
}

} // namespace Aspose::Cells::Cloud
