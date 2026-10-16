#include "aspose/cells/cloud/model/ColumnResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Column.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ColumnResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_column) j["Column"] = *_column;
    return j;
}

void to_json(nlohmann::json& j, const ColumnResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ColumnResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Column") && !j["Column"].is_null()) v.SetColumn(std::make_shared<Column>(j["Column"].get<Column>()));
}

} // namespace Aspose::Cells::Cloud
