#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextItem::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_filename.empty()) j["Filename"] = _filename;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_position.empty()) j["Position"] = _position;
    if (!_content.empty()) j["Content"] = _content;
    return j;
}

void to_json(nlohmann::json& j, const TextItem& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextItem& v) {
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<std::string>());
    if (j.contains("Content") && !j["Content"].is_null()) v.SetContent(j["Content"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
