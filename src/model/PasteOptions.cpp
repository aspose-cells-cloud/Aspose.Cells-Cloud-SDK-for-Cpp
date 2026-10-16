#include "aspose/cells/cloud/model/PasteOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PasteOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_onlyVisibleCells.has_value()) j["OnlyVisibleCells"] = _onlyVisibleCells.value();
    if (!_pasteType.empty()) j["PasteType"] = _pasteType;
    if (_skipBlanks.has_value()) j["SkipBlanks"] = _skipBlanks.value();
    if (_transpose.has_value()) j["Transpose"] = _transpose.value();
    return j;
}

void to_json(nlohmann::json& j, const PasteOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PasteOptions& v) {
    if (j.contains("OnlyVisibleCells") && !j["OnlyVisibleCells"].is_null()) v.SetOnlyVisibleCells(j["OnlyVisibleCells"].get<bool>());
    if (j.contains("PasteType") && !j["PasteType"].is_null()) v.SetPasteType(j["PasteType"].get<std::string>());
    if (j.contains("SkipBlanks") && !j["SkipBlanks"].is_null()) v.SetSkipBlanks(j["SkipBlanks"].get<bool>());
    if (j.contains("Transpose") && !j["Transpose"].is_null()) v.SetTranspose(j["Transpose"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
