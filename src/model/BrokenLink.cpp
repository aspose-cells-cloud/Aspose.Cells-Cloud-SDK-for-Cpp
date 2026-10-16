#include "aspose/cells/cloud/model/BrokenLink.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BrokenLink::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_filename.empty()) j["Filename"] = _filename;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_position.empty()) j["Position"] = _position;
    if (!_linkAddress.empty()) j["LinkAddress"] = _linkAddress;
    return j;
}

void to_json(nlohmann::json& j, const BrokenLink& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BrokenLink& v) {
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<std::string>());
    if (j.contains("LinkAddress") && !j["LinkAddress"].is_null()) v.SetLinkAddress(j["LinkAddress"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
