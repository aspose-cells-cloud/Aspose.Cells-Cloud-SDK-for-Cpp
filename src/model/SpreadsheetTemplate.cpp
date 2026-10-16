#include "aspose/cells/cloud/model/SpreadsheetTemplate.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SpreadsheetTemplate::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const SpreadsheetTemplate& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SpreadsheetTemplate& v) {
}

} // namespace Aspose::Cells::Cloud
