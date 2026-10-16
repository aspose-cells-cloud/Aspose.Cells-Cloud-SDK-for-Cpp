#include "aspose/cells/cloud/model/DbfSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DbfSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportAsString.has_value()) j["ExportAsString"] = _exportAsString.value();
    return j;
}

void to_json(nlohmann::json& j, const DbfSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DbfSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportAsString") && !j["ExportAsString"].is_null()) v.SetExportAsString(j["ExportAsString"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
