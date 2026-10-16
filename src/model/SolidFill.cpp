#include "aspose/cells/cloud/model/SolidFill.h"
#include "aspose/cells/cloud/model/CellsColor.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SolidFill::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_color) j["Color"] = *_color;
    if (_cellsColor) j["CellsColor"] = *_cellsColor;
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const SolidFill& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SolidFill& v) {
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("CellsColor") && !j["CellsColor"].is_null()) v.SetCellsColor(std::make_shared<CellsColor>(j["CellsColor"].get<CellsColor>()));
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
