#include "aspose/cells/cloud/model/FormsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Forms.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_forms) j["Forms"] = *_forms;
    return j;
}

void to_json(nlohmann::json& j, const FormsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Forms") && !j["Forms"].is_null()) v.SetForms(std::make_shared<Forms>(j["Forms"].get<Forms>()));
}

} // namespace Aspose::Cells::Cloud
