#include "aspose/cells/cloud/model/SaveFilesToCloudResultResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SaveFilesToCloudResult.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveFilesToCloudResultResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_saveFilesToCloudResult) j["SaveFilesToCloudResult"] = *_saveFilesToCloudResult;
    return j;
}

void to_json(nlohmann::json& j, const SaveFilesToCloudResultResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveFilesToCloudResultResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("SaveFilesToCloudResult") && !j["SaveFilesToCloudResult"].is_null()) v.SetSaveFilesToCloudResult(std::make_shared<SaveFilesToCloudResult>(j["SaveFilesToCloudResult"].get<SaveFilesToCloudResult>()));
}

} // namespace Aspose::Cells::Cloud
