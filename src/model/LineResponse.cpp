#include "aspose/cells/cloud/model/LineResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LineResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_line) j["Line"] = *_line;
    return j;
}

void to_json(nlohmann::json& j, const LineResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LineResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Line") && !j["Line"].is_null()) v.SetLine(std::make_shared<Line>(j["Line"].get<Line>()));
}

} // namespace Aspose::Cells::Cloud
