#include "aspose/cells/cloud/model/SingleValueResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SingleValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SingleValueResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_value) j["Value"] = *_value;
    return j;
}

void to_json(nlohmann::json& j, const SingleValueResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SingleValueResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(std::make_shared<SingleValue>(j["Value"].get<SingleValue>()));
}

} // namespace Aspose::Cells::Cloud
