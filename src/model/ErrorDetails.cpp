#include "aspose/cells/cloud/model/ErrorDetails.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ErrorDetails::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const ErrorDetails& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ErrorDetails& v) {
}

} // namespace Aspose::Cells::Cloud
