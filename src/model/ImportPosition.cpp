#include "aspose/cells/cloud/model/ImportPosition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportPosition::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_sheetName.empty()) j["SheetName"] = _sheetName;
    if (_rowIndex.has_value()) j["RowIndex"] = _rowIndex.value();
    if (_columnIndex.has_value()) j["ColumnIndex"] = _columnIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const ImportPosition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportPosition& v) {
    if (j.contains("SheetName") && !j["SheetName"].is_null()) v.SetSheetName(j["SheetName"].get<std::string>());
    if (j.contains("RowIndex") && !j["RowIndex"].is_null()) v.SetRowIndex(j["RowIndex"].get<int32_t>());
    if (j.contains("ColumnIndex") && !j["ColumnIndex"].is_null()) v.SetColumnIndex(j["ColumnIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
