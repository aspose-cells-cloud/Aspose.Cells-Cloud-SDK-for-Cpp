#include "aspose/cells/cloud/model/Legend.h"
#include "aspose/cells/cloud/model/ChartFrame.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Legend::ToJson() const {
    nlohmann::json j = ChartFrame::ToJson();
    if (!_position.empty()) j["Position"] = _position;
    if (_legendEntries) j["LegendEntries"] = *_legendEntries;
    return j;
}

void to_json(nlohmann::json& j, const Legend& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Legend& v) {
    from_json(j, static_cast<ChartFrame&>(v));
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<std::string>());
    if (j.contains("LegendEntries") && !j["LegendEntries"].is_null()) v.SetLegendEntries(std::make_shared<LinkElement>(j["LegendEntries"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
