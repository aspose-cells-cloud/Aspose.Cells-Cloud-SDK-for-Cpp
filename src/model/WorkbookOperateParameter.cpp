#include "aspose/cells/cloud/model/WorkbookOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const WorkbookOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
}

} // namespace Aspose::Cells::Cloud
