#include "aspose/cells/cloud/model/LegendEntry.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LegendEntry::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_autoScaleFont.has_value()) j["AutoScaleFont"] = _autoScaleFont.value();
    if (!_backgroundMode.empty()) j["BackgroundMode"] = _backgroundMode;
    if (_font) j["Font"] = *_font;
    if (_isDeleted.has_value()) j["IsDeleted"] = _isDeleted.value();
    return j;
}

void to_json(nlohmann::json& j, const LegendEntry& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LegendEntry& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoScaleFont") && !j["AutoScaleFont"].is_null()) v.SetAutoScaleFont(j["AutoScaleFont"].get<bool>());
    if (j.contains("BackgroundMode") && !j["BackgroundMode"].is_null()) v.SetBackgroundMode(j["BackgroundMode"].get<std::string>());
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("IsDeleted") && !j["IsDeleted"].is_null()) v.SetIsDeleted(j["IsDeleted"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
