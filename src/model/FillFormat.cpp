#include "aspose/cells/cloud/model/FillFormat.h"
#include "aspose/cells/cloud/model/GradientFill.h"
#include "aspose/cells/cloud/model/PatternFill.h"
#include "aspose/cells/cloud/model/SolidFill.h"
#include "aspose/cells/cloud/model/TextureFill.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FillFormat::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_type.empty()) j["Type"] = _type;
    if (_solidFill) j["SolidFill"] = *_solidFill;
    if (_patternFill) j["PatternFill"] = *_patternFill;
    if (_textureFill) j["TextureFill"] = *_textureFill;
    if (_gradientFill) j["GradientFill"] = *_gradientFill;
    if (!_imageData.empty()) j["ImageData"] = _imageData;
    return j;
}

void to_json(nlohmann::json& j, const FillFormat& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FillFormat& v) {
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("SolidFill") && !j["SolidFill"].is_null()) v.SetSolidFill(std::make_shared<SolidFill>(j["SolidFill"].get<SolidFill>()));
    if (j.contains("PatternFill") && !j["PatternFill"].is_null()) v.SetPatternFill(std::make_shared<PatternFill>(j["PatternFill"].get<PatternFill>()));
    if (j.contains("TextureFill") && !j["TextureFill"].is_null()) v.SetTextureFill(std::make_shared<TextureFill>(j["TextureFill"].get<TextureFill>()));
    if (j.contains("GradientFill") && !j["GradientFill"].is_null()) v.SetGradientFill(std::make_shared<GradientFill>(j["GradientFill"].get<GradientFill>()));
    if (j.contains("ImageData") && !j["ImageData"].is_null()) v.SetImageData(j["ImageData"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
