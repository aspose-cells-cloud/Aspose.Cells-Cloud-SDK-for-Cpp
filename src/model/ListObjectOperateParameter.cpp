#include "aspose/cells/cloud/model/ListObjectOperateParameter.h"
#include "aspose/cells/cloud/model/ListObject.h"
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListObjectOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (_listObject) j["ListObject"] = *_listObject;
    return j;
}

void to_json(nlohmann::json& j, const ListObjectOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListObjectOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("ListObject") && !j["ListObject"].is_null()) v.SetListObject(std::make_shared<ListObject>(j["ListObject"].get<ListObject>()));
}

} // namespace Aspose::Cells::Cloud
