#include "aspose/cells/cloud/model/DataCleansing.h"
#include "aspose/cells/cloud/model/DataFill.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataCleansing::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_ranges.empty()) j["Ranges"] = _ranges;
    if (_needFillData.has_value()) j["NeedFillData"] = _needFillData.value();
    if (_dataFill) j["DataFill"] = *_dataFill;
    return j;
}

void to_json(nlohmann::json& j, const DataCleansing& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataCleansing& v) {
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(j["Ranges"].get<std::vector<Range>>());
    if (j.contains("NeedFillData") && !j["NeedFillData"].is_null()) v.SetNeedFillData(j["NeedFillData"].get<bool>());
    if (j.contains("DataFill") && !j["DataFill"].is_null()) v.SetDataFill(std::make_shared<DataFill>(j["DataFill"].get<DataFill>()));
}

} // namespace Aspose::Cells::Cloud
