#include "aspose/cells/cloud/model/SaveResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SaveResult.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_saveResult) j["SaveResult"] = *_saveResult;
    return j;
}

void to_json(nlohmann::json& j, const SaveResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("SaveResult") && !j["SaveResult"].is_null()) v.SetSaveResult(std::make_shared<SaveResult>(j["SaveResult"].get<SaveResult>()));
}

} // namespace Aspose::Cells::Cloud
