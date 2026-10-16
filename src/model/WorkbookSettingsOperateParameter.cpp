#include "aspose/cells/cloud/model/WorkbookSettingsOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"
#include "aspose/cells/cloud/model/WorkbookSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookSettingsOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (_workbookSettings) j["WorkbookSettings"] = *_workbookSettings;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookSettingsOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookSettingsOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("WorkbookSettings") && !j["WorkbookSettings"].is_null()) v.SetWorkbookSettings(std::make_shared<WorkbookSettings>(j["WorkbookSettings"].get<WorkbookSettings>()));
}

} // namespace Aspose::Cells::Cloud
