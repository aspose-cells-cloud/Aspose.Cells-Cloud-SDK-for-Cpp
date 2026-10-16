#include "aspose/cells/cloud/model/LineShape.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LineShape::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (!_beginArrowheadLength.empty()) j["BeginArrowheadLength"] = _beginArrowheadLength;
    if (!_beginArrowheadStyle.empty()) j["BeginArrowheadStyle"] = _beginArrowheadStyle;
    if (!_beginArrowheadWidth.empty()) j["BeginArrowheadWidth"] = _beginArrowheadWidth;
    if (!_endArrowheadLength.empty()) j["EndArrowheadLength"] = _endArrowheadLength;
    if (!_endArrowheadStyle.empty()) j["EndArrowheadStyle"] = _endArrowheadStyle;
    if (!_endArrowheadWidth.empty()) j["EndArrowheadWidth"] = _endArrowheadWidth;
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const LineShape& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LineShape& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("BeginArrowheadLength") && !j["BeginArrowheadLength"].is_null()) v.SetBeginArrowheadLength(j["BeginArrowheadLength"].get<std::string>());
    if (j.contains("BeginArrowheadStyle") && !j["BeginArrowheadStyle"].is_null()) v.SetBeginArrowheadStyle(j["BeginArrowheadStyle"].get<std::string>());
    if (j.contains("BeginArrowheadWidth") && !j["BeginArrowheadWidth"].is_null()) v.SetBeginArrowheadWidth(j["BeginArrowheadWidth"].get<std::string>());
    if (j.contains("EndArrowheadLength") && !j["EndArrowheadLength"].is_null()) v.SetEndArrowheadLength(j["EndArrowheadLength"].get<std::string>());
    if (j.contains("EndArrowheadStyle") && !j["EndArrowheadStyle"].is_null()) v.SetEndArrowheadStyle(j["EndArrowheadStyle"].get<std::string>());
    if (j.contains("EndArrowheadWidth") && !j["EndArrowheadWidth"].is_null()) v.SetEndArrowheadWidth(j["EndArrowheadWidth"].get<std::string>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
