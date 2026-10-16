#include "aspose/cells/cloud/model/PageSectionsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PageSection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageSectionsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_pageSections.empty()) j["PageSections"] = _pageSections;
    return j;
}

void to_json(nlohmann::json& j, const PageSectionsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageSectionsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PageSections") && !j["PageSections"].is_null()) v.SetPageSections(j["PageSections"].get<std::vector<PageSection>>());
}

} // namespace Aspose::Cells::Cloud
