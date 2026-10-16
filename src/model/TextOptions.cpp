#include "aspose/cells/cloud/model/TextOptions.h"
#include "aspose/cells/cloud/model/CellsColor.h"
#include "aspose/cells/cloud/model/FillFormat.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/LineFormat.h"
#include "aspose/cells/cloud/model/ShadowEffect.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextOptions::ToJson() const {
    nlohmann::json j = Font::ToJson();
    if (_fill) j["Fill"] = *_fill;
    if (_kerning.has_value()) j["Kerning"] = _kerning.value();
    if (_outline) j["Outline"] = *_outline;
    if (_shadow) j["Shadow"] = *_shadow;
    if (_spacing.has_value()) j["Spacing"] = _spacing.value();
    if (_underlineColor) j["UnderlineColor"] = *_underlineColor;
    return j;
}

void to_json(nlohmann::json& j, const TextOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextOptions& v) {
    from_json(j, static_cast<Font&>(v));
    if (j.contains("Fill") && !j["Fill"].is_null()) v.SetFill(std::make_shared<FillFormat>(j["Fill"].get<FillFormat>()));
    if (j.contains("Kerning") && !j["Kerning"].is_null()) v.SetKerning(j["Kerning"].get<double>());
    if (j.contains("Outline") && !j["Outline"].is_null()) v.SetOutline(std::make_shared<LineFormat>(j["Outline"].get<LineFormat>()));
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(std::make_shared<ShadowEffect>(j["Shadow"].get<ShadowEffect>()));
    if (j.contains("Spacing") && !j["Spacing"].is_null()) v.SetSpacing(j["Spacing"].get<double>());
    if (j.contains("UnderlineColor") && !j["UnderlineColor"].is_null()) v.SetUnderlineColor(std::make_shared<CellsColor>(j["UnderlineColor"].get<CellsColor>()));
}

} // namespace Aspose::Cells::Cloud
