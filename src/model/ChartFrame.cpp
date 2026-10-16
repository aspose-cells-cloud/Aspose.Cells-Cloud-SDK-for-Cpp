#include "aspose/cells/cloud/model/ChartFrame.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartFrame::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_area) j["Area"] = *_area;
    if (_autoScaleFont.has_value()) j["AutoScaleFont"] = _autoScaleFont.value();
    if (!_backgroundMode.empty()) j["BackgroundMode"] = _backgroundMode;
    if (_border) j["Border"] = *_border;
    if (_font) j["Font"] = *_font;
    if (_isAutomaticSize.has_value()) j["IsAutomaticSize"] = _isAutomaticSize.value();
    if (_isInnerMode.has_value()) j["IsInnerMode"] = _isInnerMode.value();
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (_x.has_value()) j["X"] = _x.value();
    if (_y.has_value()) j["Y"] = _y.value();
    return j;
}

void to_json(nlohmann::json& j, const ChartFrame& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartFrame& v) {
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("AutoScaleFont") && !j["AutoScaleFont"].is_null()) v.SetAutoScaleFont(j["AutoScaleFont"].get<bool>());
    if (j.contains("BackgroundMode") && !j["BackgroundMode"].is_null()) v.SetBackgroundMode(j["BackgroundMode"].get<std::string>());
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("IsAutomaticSize") && !j["IsAutomaticSize"].is_null()) v.SetIsAutomaticSize(j["IsAutomaticSize"].get<bool>());
    if (j.contains("IsInnerMode") && !j["IsInnerMode"].is_null()) v.SetIsInnerMode(j["IsInnerMode"].get<bool>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<int32_t>());
    if (j.contains("X") && !j["X"].is_null()) v.SetX(j["X"].get<int32_t>());
    if (j.contains("Y") && !j["Y"].is_null()) v.SetY(j["Y"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
