#include "aspose/cells/cloud/model/RangeSetOutlineBorderRequest.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeSetOutlineBorderRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_range) j["Range"] = *_range;
    if (!_borderEdge.empty()) j["borderEdge"] = _borderEdge;
    if (!_borderStyle.empty()) j["borderStyle"] = _borderStyle;
    if (_borderColor) j["borderColor"] = *_borderColor;
    return j;
}

void to_json(nlohmann::json& j, const RangeSetOutlineBorderRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeSetOutlineBorderRequest& v) {
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(std::make_shared<Range>(j["Range"].get<Range>()));
    if (j.contains("borderEdge") && !j["borderEdge"].is_null()) v.SetBorderEdge(j["borderEdge"].get<std::string>());
    if (j.contains("borderStyle") && !j["borderStyle"].is_null()) v.SetBorderStyle(j["borderStyle"].get<std::string>());
    if (j.contains("borderColor") && !j["borderColor"].is_null()) v.SetBorderColor(std::make_shared<Color>(j["borderColor"].get<Color>()));
}

} // namespace Aspose::Cells::Cloud
