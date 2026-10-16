#include "aspose/cells/cloud/model/NameResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Name.h"

namespace Aspose::Cells::Cloud {

nlohmann::json NameResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_name) j["Name"] = *_name;
    return j;
}

void to_json(nlohmann::json& j, const NameResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, NameResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(std::make_shared<Name>(j["Name"].get<Name>()));
}

} // namespace Aspose::Cells::Cloud
