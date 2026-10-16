#include "aspose/cells/cloud/model/DifSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DifSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const DifSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DifSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
}

} // namespace Aspose::Cells::Cloud
