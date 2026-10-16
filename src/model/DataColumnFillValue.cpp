#include "aspose/cells/cloud/model/DataColumnFillValue.h"
#include "aspose/cells/cloud/model/DataFillValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataColumnFillValue::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_columnIndex.has_value()) j["ColumnIndex"] = _columnIndex.value();
    if (_dataFillValue) j["DataFillValue"] = *_dataFillValue;
    return j;
}

void to_json(nlohmann::json& j, const DataColumnFillValue& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataColumnFillValue& v) {
    if (j.contains("ColumnIndex") && !j["ColumnIndex"].is_null()) v.SetColumnIndex(j["ColumnIndex"].get<int32_t>());
    if (j.contains("DataFillValue") && !j["DataFillValue"].is_null()) v.SetDataFillValue(std::make_shared<DataFillValue>(j["DataFillValue"].get<DataFillValue>()));
}

} // namespace Aspose::Cells::Cloud
