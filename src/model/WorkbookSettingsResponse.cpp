#include "aspose/cells/cloud/model/WorkbookSettingsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/WorkbookSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookSettingsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_settings) j["settings"] = *_settings;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookSettingsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookSettingsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("settings") && !j["settings"].is_null()) v.SetSettings(std::make_shared<WorkbookSettings>(j["settings"].get<WorkbookSettings>()));
}

} // namespace Aspose::Cells::Cloud
