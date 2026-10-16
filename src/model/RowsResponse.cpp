#include "aspose/cells/cloud/model/RowsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Rows.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RowsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_rows) j["Rows"] = *_rows;
    return j;
}

void to_json(nlohmann::json& j, const RowsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RowsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Rows") && !j["Rows"].is_null()) v.SetRows(std::make_shared<Rows>(j["Rows"].get<Rows>()));
}

} // namespace Aspose::Cells::Cloud
