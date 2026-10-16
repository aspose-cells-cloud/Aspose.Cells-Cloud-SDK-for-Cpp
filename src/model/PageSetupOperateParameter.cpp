#include "aspose/cells/cloud/model/PageSetupOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"
#include "aspose/cells/cloud/model/PageSetup.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageSetupOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (_pageSetup) j["PageSetup"] = *_pageSetup;
    return j;
}

void to_json(nlohmann::json& j, const PageSetupOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageSetupOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("PageSetup") && !j["PageSetup"].is_null()) v.SetPageSetup(std::make_shared<PageSetup>(j["PageSetup"].get<PageSetup>()));
}

} // namespace Aspose::Cells::Cloud
