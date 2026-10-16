#include "aspose/cells/cloud/model/RowResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Row.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RowResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_row) j["Row"] = *_row;
    return j;
}

void to_json(nlohmann::json& j, const RowResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RowResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Row") && !j["Row"].is_null()) v.SetRow(std::make_shared<Row>(j["Row"].get<Row>()));
}

} // namespace Aspose::Cells::Cloud
