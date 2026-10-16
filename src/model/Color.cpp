#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Color::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_a.has_value()) j["A"] = _a.value();
    if (_r.has_value()) j["R"] = _r.value();
    if (_g.has_value()) j["G"] = _g.value();
    if (_b.has_value()) j["B"] = _b.value();
    return j;
}

void to_json(nlohmann::json& j, const Color& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Color& v) {
    if (j.contains("A") && !j["A"].is_null()) v.SetA(j["A"].get<int64_t>());
    if (j.contains("R") && !j["R"].is_null()) v.SetR(j["R"].get<int64_t>());
    if (j.contains("G") && !j["G"].is_null()) v.SetG(j["G"].get<int64_t>());
    if (j.contains("B") && !j["B"].is_null()) v.SetB(j["B"].get<int64_t>());
}

} // namespace Aspose::Cells::Cloud
