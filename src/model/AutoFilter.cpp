#include "aspose/cells/cloud/model/AutoFilter.h"
#include "aspose/cells/cloud/model/DataSorter.h"
#include "aspose/cells/cloud/model/FilterColumn.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoFilter::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_filterColumns.empty()) j["FilterColumns"] = _filterColumns;
    if (!_range.empty()) j["Range"] = _range;
    if (_sorter) j["Sorter"] = *_sorter;
    if (_showFilterButton.has_value()) j["ShowFilterButton"] = _showFilterButton.value();
    return j;
}

void to_json(nlohmann::json& j, const AutoFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoFilter& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("FilterColumns") && !j["FilterColumns"].is_null()) v.SetFilterColumns(j["FilterColumns"].get<std::vector<FilterColumn>>());
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(j["Range"].get<std::string>());
    if (j.contains("Sorter") && !j["Sorter"].is_null()) v.SetSorter(std::make_shared<DataSorter>(j["Sorter"].get<DataSorter>()));
    if (j.contains("ShowFilterButton") && !j["ShowFilterButton"].is_null()) v.SetShowFilterButton(j["ShowFilterButton"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
