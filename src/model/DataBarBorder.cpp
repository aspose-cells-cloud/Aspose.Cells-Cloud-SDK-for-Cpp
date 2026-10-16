#include "aspose/cells/cloud/model/DataBarBorder.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataBarBorder::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_color) j["Color"] = *_color;
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const DataBarBorder& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataBarBorder& v) {
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
