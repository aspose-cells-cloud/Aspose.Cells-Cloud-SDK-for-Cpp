#include "aspose/cells/cloud/model/ColumnsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Columns.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ColumnsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_columns) j["Columns"] = *_columns;
    return j;
}

void to_json(nlohmann::json& j, const ColumnsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ColumnsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Columns") && !j["Columns"].is_null()) v.SetColumns(std::make_shared<Columns>(j["Columns"].get<Columns>()));
}

} // namespace Aspose::Cells::Cloud
