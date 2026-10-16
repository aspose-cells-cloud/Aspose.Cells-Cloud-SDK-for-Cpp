#include "aspose/cells/cloud/model/ChartDataTable.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartDataTable::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_autoScaleFont.has_value()) j["AutoScaleFont"] = _autoScaleFont.value();
    if (!_backgroundMode.empty()) j["BackgroundMode"] = _backgroundMode;
    if (_border) j["Border"] = *_border;
    if (_font) j["Font"] = *_font;
    if (_hasBorderHorizontal.has_value()) j["HasBorderHorizontal"] = _hasBorderHorizontal.value();
    if (_hasBorderOutline.has_value()) j["HasBorderOutline"] = _hasBorderOutline.value();
    if (_hasBorderVertical.has_value()) j["HasBorderVertical"] = _hasBorderVertical.value();
    if (_showLegendKey.has_value()) j["ShowLegendKey"] = _showLegendKey.value();
    return j;
}

void to_json(nlohmann::json& j, const ChartDataTable& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartDataTable& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoScaleFont") && !j["AutoScaleFont"].is_null()) v.SetAutoScaleFont(j["AutoScaleFont"].get<bool>());
    if (j.contains("BackgroundMode") && !j["BackgroundMode"].is_null()) v.SetBackgroundMode(j["BackgroundMode"].get<std::string>());
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("HasBorderHorizontal") && !j["HasBorderHorizontal"].is_null()) v.SetHasBorderHorizontal(j["HasBorderHorizontal"].get<bool>());
    if (j.contains("HasBorderOutline") && !j["HasBorderOutline"].is_null()) v.SetHasBorderOutline(j["HasBorderOutline"].get<bool>());
    if (j.contains("HasBorderVertical") && !j["HasBorderVertical"].is_null()) v.SetHasBorderVertical(j["HasBorderVertical"].get<bool>());
    if (j.contains("ShowLegendKey") && !j["ShowLegendKey"].is_null()) v.SetShowLegendKey(j["ShowLegendKey"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
