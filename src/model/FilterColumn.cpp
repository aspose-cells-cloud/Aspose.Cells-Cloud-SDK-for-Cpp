#include "aspose/cells/cloud/model/FilterColumn.h"
#include "aspose/cells/cloud/model/ColorFilter.h"
#include "aspose/cells/cloud/model/CustomFilter.h"
#include "aspose/cells/cloud/model/DynamicFilter.h"
#include "aspose/cells/cloud/model/IconFilter.h"
#include "aspose/cells/cloud/model/MultipleFilters.h"
#include "aspose/cells/cloud/model/Top10Filter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FilterColumn::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_fieldIndex.has_value()) j["FieldIndex"] = _fieldIndex.value();
    if (!_filterType.empty()) j["FilterType"] = _filterType;
    if (_multipleFilters) j["MultipleFilters"] = *_multipleFilters;
    if (_colorFilter) j["ColorFilter"] = *_colorFilter;
    if (!_customFilters.empty()) j["CustomFilters"] = _customFilters;
    if (_dynamicFilter) j["DynamicFilter"] = *_dynamicFilter;
    if (_iconFilter) j["IconFilter"] = *_iconFilter;
    if (_top10Filter) j["Top10Filter"] = *_top10Filter;
    if (!_visibledropdown.empty()) j["Visibledropdown"] = _visibledropdown;
    return j;
}

void to_json(nlohmann::json& j, const FilterColumn& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FilterColumn& v) {
    if (j.contains("FieldIndex") && !j["FieldIndex"].is_null()) v.SetFieldIndex(j["FieldIndex"].get<int32_t>());
    if (j.contains("FilterType") && !j["FilterType"].is_null()) v.SetFilterType(j["FilterType"].get<std::string>());
    if (j.contains("MultipleFilters") && !j["MultipleFilters"].is_null()) v.SetMultipleFilters(std::make_shared<MultipleFilters>(j["MultipleFilters"].get<MultipleFilters>()));
    if (j.contains("ColorFilter") && !j["ColorFilter"].is_null()) v.SetColorFilter(std::make_shared<ColorFilter>(j["ColorFilter"].get<ColorFilter>()));
    if (j.contains("CustomFilters") && !j["CustomFilters"].is_null()) v.SetCustomFilters(j["CustomFilters"].get<std::vector<CustomFilter>>());
    if (j.contains("DynamicFilter") && !j["DynamicFilter"].is_null()) v.SetDynamicFilter(std::make_shared<DynamicFilter>(j["DynamicFilter"].get<DynamicFilter>()));
    if (j.contains("IconFilter") && !j["IconFilter"].is_null()) v.SetIconFilter(std::make_shared<IconFilter>(j["IconFilter"].get<IconFilter>()));
    if (j.contains("Top10Filter") && !j["Top10Filter"].is_null()) v.SetTop10Filter(std::make_shared<Top10Filter>(j["Top10Filter"].get<Top10Filter>()));
    if (j.contains("Visibledropdown") && !j["Visibledropdown"].is_null()) v.SetVisibledropdown(j["Visibledropdown"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
