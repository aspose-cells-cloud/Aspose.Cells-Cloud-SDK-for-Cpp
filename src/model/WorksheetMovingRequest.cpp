#include "aspose/cells/cloud/model/WorksheetMovingRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetMovingRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_destinationWorksheet.empty()) j["DestinationWorksheet"] = _destinationWorksheet;
    if (!_position.empty()) j["Position"] = _position;
    return j;
}

void to_json(nlohmann::json& j, const WorksheetMovingRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetMovingRequest& v) {
    if (j.contains("DestinationWorksheet") && !j["DestinationWorksheet"].is_null()) v.SetDestinationWorksheet(j["DestinationWorksheet"].get<std::string>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
