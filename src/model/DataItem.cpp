#include "aspose/cells/cloud/model/DataItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataItem::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_dataItemType.empty()) j["DataItemType"] = _dataItemType;
    if (!_value.empty()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const DataItem& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataItem& v) {
    if (j.contains("DataItemType") && !j["DataItemType"].is_null()) v.SetDataItemType(j["DataItemType"].get<std::string>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
