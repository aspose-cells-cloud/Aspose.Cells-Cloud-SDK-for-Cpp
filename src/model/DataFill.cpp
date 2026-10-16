#include "aspose/cells/cloud/model/DataFill.h"
#include "aspose/cells/cloud/model/DataColumnFillValue.h"
#include "aspose/cells/cloud/model/DataFillValue.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataFill::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_ranges.empty()) j["Ranges"] = _ranges;
    if (_dataFillDefaultValue) j["DataFillDefaultValue"] = *_dataFillDefaultValue;
    if (!_dataColumnFillValueList.empty()) j["DataColumnFillValueList"] = _dataColumnFillValueList;
    return j;
}

void to_json(nlohmann::json& j, const DataFill& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataFill& v) {
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(j["Ranges"].get<std::vector<Range>>());
    if (j.contains("DataFillDefaultValue") && !j["DataFillDefaultValue"].is_null()) v.SetDataFillDefaultValue(std::make_shared<DataFillValue>(j["DataFillDefaultValue"].get<DataFillValue>()));
    if (j.contains("DataColumnFillValueList") && !j["DataColumnFillValueList"].is_null()) v.SetDataColumnFillValueList(j["DataColumnFillValueList"].get<std::vector<DataColumnFillValue>>());
}

} // namespace Aspose::Cells::Cloud
