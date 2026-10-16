#include "aspose/cells/cloud/model/DataSorterKey.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataSorterKey::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_order.empty()) j["Order"] = _order;
    if (_index.has_value()) j["Index"] = _index.value();
    if (!_type.empty()) j["Type"] = _type;
    if (!_iconSetType.empty()) j["IconSetType"] = _iconSetType;
    if (_iconId.has_value()) j["IconId"] = _iconId.value();
    if (_color) j["Color"] = *_color;
    return j;
}

void to_json(nlohmann::json& j, const DataSorterKey& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataSorterKey& v) {
    if (j.contains("Order") && !j["Order"].is_null()) v.SetOrder(j["Order"].get<std::string>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("IconSetType") && !j["IconSetType"].is_null()) v.SetIconSetType(j["IconSetType"].get<std::string>());
    if (j.contains("IconId") && !j["IconId"].is_null()) v.SetIconId(j["IconId"].get<int32_t>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
}

} // namespace Aspose::Cells::Cloud
