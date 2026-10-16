#include "aspose/cells/cloud/model/ImportBatchDataOption.h"
#include "aspose/cells/cloud/model/CellValue.h"
#include "aspose/cells/cloud/model/ImportOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportBatchDataOption::ToJson() const {
    nlohmann::json j = ImportOption::ToJson();
    if (!_batchData.empty()) j["BatchData"] = _batchData;
    return j;
}

void to_json(nlohmann::json& j, const ImportBatchDataOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportBatchDataOption& v) {
    from_json(j, static_cast<ImportOption&>(v));
    if (j.contains("BatchData") && !j["BatchData"].is_null()) v.SetBatchData(j["BatchData"].get<std::vector<CellValue>>());
}

} // namespace Aspose::Cells::Cloud
