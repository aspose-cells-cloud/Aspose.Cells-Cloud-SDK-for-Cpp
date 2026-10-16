#include "aspose/cells/cloud/model/TablePositionInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TablePositionInfo::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const TablePositionInfo& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TablePositionInfo& v) {
}

} // namespace Aspose::Cells::Cloud
