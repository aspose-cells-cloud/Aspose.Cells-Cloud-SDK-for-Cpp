#include "aspose/cells/cloud/model/Import2DimensionStringArrayOption.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Import2DimensionStringArrayOption::ToJson() const {
    nlohmann::json j = ImportOption::ToJson();
    if (_firstRow.has_value()) j["FirstRow"] = _firstRow.value();
    if (_firstColumn.has_value()) j["FirstColumn"] = _firstColumn.value();
    if (!_data.empty()) j["Data"] = _data;
    return j;
}

void to_json(nlohmann::json& j, const Import2DimensionStringArrayOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Import2DimensionStringArrayOption& v) {
    from_json(j, static_cast<ImportOption&>(v));
    if (j.contains("FirstRow") && !j["FirstRow"].is_null()) v.SetFirstRow(j["FirstRow"].get<int32_t>());
    if (j.contains("FirstColumn") && !j["FirstColumn"].is_null()) v.SetFirstColumn(j["FirstColumn"].get<int32_t>());
    if (j.contains("Data") && !j["Data"].is_null()) v.SetData(j["Data"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
