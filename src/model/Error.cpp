#include "aspose/cells/cloud/model/Error.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Error::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const Error& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Error& v) {
}

} // namespace Aspose::Cells::Cloud
