#include "aspose/cells/cloud/model/WorksheetOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"
#include "aspose/cells/cloud/model/WorksheetMovingRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (!_sheetType.empty()) j["SheetType"] = _sheetType;
    if (!_newName.empty()) j["NewName"] = _newName;
    if (_movingRequest) j["MovingRequest"] = *_movingRequest;
    return j;
}

void to_json(nlohmann::json& j, const WorksheetOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("SheetType") && !j["SheetType"].is_null()) v.SetSheetType(j["SheetType"].get<std::string>());
    if (j.contains("NewName") && !j["NewName"].is_null()) v.SetNewName(j["NewName"].get<std::string>());
    if (j.contains("MovingRequest") && !j["MovingRequest"].is_null()) v.SetMovingRequest(std::make_shared<WorksheetMovingRequest>(j["MovingRequest"].get<WorksheetMovingRequest>()));
}

} // namespace Aspose::Cells::Cloud
