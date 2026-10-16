#include "aspose/cells/cloud/model/DataLabelsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/DataLabels.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataLabelsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_dataLabels) j["DataLabels"] = *_dataLabels;
    return j;
}

void to_json(nlohmann::json& j, const DataLabelsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataLabelsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("DataLabels") && !j["DataLabels"].is_null()) v.SetDataLabels(std::make_shared<DataLabels>(j["DataLabels"].get<DataLabels>()));
}

} // namespace Aspose::Cells::Cloud
