#include "aspose/cells/cloud/model/DiscoverChart.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DiscoverChart::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_sheetName.empty()) j["SheetName"] = _sheetName;
    if (!_title.empty()) j["Title"] = _title;
    if (!_type.empty()) j["Type"] = _type;
    if (!_dataRange.empty()) j["DataRange"] = _dataRange;
    if (!_thumbnail.empty()) j["Thumbnail"] = _thumbnail;
    return j;
}

void to_json(nlohmann::json& j, const DiscoverChart& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DiscoverChart& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("SheetName") && !j["SheetName"].is_null()) v.SetSheetName(j["SheetName"].get<std::string>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(j["Title"].get<std::string>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("DataRange") && !j["DataRange"].is_null()) v.SetDataRange(j["DataRange"].get<std::string>());
    if (j.contains("Thumbnail") && !j["Thumbnail"].is_null()) v.SetThumbnail(j["Thumbnail"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
