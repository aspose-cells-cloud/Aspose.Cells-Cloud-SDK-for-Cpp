#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MultipleFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const MultipleFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MultipleFilter& v) {
}

} // namespace Aspose::Cells::Cloud
