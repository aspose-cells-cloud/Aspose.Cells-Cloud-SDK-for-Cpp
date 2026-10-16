#include "aspose/cells/cloud/model/SplitResultResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SplitResult.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SplitResultResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_result) j["Result"] = *_result;
    return j;
}

void to_json(nlohmann::json& j, const SplitResultResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SplitResultResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Result") && !j["Result"].is_null()) v.SetResult(std::make_shared<SplitResult>(j["Result"].get<SplitResult>()));
}

} // namespace Aspose::Cells::Cloud
