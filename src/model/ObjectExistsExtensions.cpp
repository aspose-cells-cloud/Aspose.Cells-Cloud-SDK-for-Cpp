#include "aspose/cells/cloud/model/ObjectExistsExtensions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ObjectExistsExtensions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const ObjectExistsExtensions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ObjectExistsExtensions& v) {
}

} // namespace Aspose::Cells::Cloud
