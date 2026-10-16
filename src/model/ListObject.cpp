#include "aspose/cells/cloud/model/ListObject.h"
#include "aspose/cells/cloud/model/AutoFilter.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/ListColumn.h"
#include "aspose/cells/cloud/model/Range.h"
#include "aspose/cells/cloud/model/XmlMap.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListObject::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_autoFilter) j["AutoFilter"] = *_autoFilter;
    if (!_displayName.empty()) j["DisplayName"] = _displayName;
    if (_startColumn.has_value()) j["StartColumn"] = _startColumn.value();
    if (_startRow.has_value()) j["StartRow"] = _startRow.value();
    if (_endColumn.has_value()) j["EndColumn"] = _endColumn.value();
    if (_endRow.has_value()) j["EndRow"] = _endRow.value();
    if (!_listColumns.empty()) j["ListColumns"] = _listColumns;
    if (_showHeaderRow.has_value()) j["ShowHeaderRow"] = _showHeaderRow.value();
    if (_showTableStyleColumnStripes.has_value()) j["ShowTableStyleColumnStripes"] = _showTableStyleColumnStripes.value();
    if (_showTableStyleFirstColumn.has_value()) j["ShowTableStyleFirstColumn"] = _showTableStyleFirstColumn.value();
    if (_showTableStyleLastColumn.has_value()) j["ShowTableStyleLastColumn"] = _showTableStyleLastColumn.value();
    if (_showTableStyleRowStripes.has_value()) j["ShowTableStyleRowStripes"] = _showTableStyleRowStripes.value();
    if (_showTotals.has_value()) j["ShowTotals"] = _showTotals.value();
    if (!_tableStyleName.empty()) j["TableStyleName"] = _tableStyleName;
    if (!_tableStyleType.empty()) j["TableStyleType"] = _tableStyleType;
    if (_dataRange) j["DataRange"] = *_dataRange;
    if (!_dataSourceType.empty()) j["DataSourceType"] = _dataSourceType;
    if (!_comment.empty()) j["Comment"] = _comment;
    if (_xmlMap) j["XmlMap"] = *_xmlMap;
    if (!_alternativeText.empty()) j["AlternativeText"] = _alternativeText;
    if (!_alternativeDescription.empty()) j["AlternativeDescription"] = _alternativeDescription;
    return j;
}

void to_json(nlohmann::json& j, const ListObject& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListObject& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoFilter") && !j["AutoFilter"].is_null()) v.SetAutoFilter(std::make_shared<AutoFilter>(j["AutoFilter"].get<AutoFilter>()));
    if (j.contains("DisplayName") && !j["DisplayName"].is_null()) v.SetDisplayName(j["DisplayName"].get<std::string>());
    if (j.contains("StartColumn") && !j["StartColumn"].is_null()) v.SetStartColumn(j["StartColumn"].get<int32_t>());
    if (j.contains("StartRow") && !j["StartRow"].is_null()) v.SetStartRow(j["StartRow"].get<int32_t>());
    if (j.contains("EndColumn") && !j["EndColumn"].is_null()) v.SetEndColumn(j["EndColumn"].get<int32_t>());
    if (j.contains("EndRow") && !j["EndRow"].is_null()) v.SetEndRow(j["EndRow"].get<int32_t>());
    if (j.contains("ListColumns") && !j["ListColumns"].is_null()) v.SetListColumns(j["ListColumns"].get<std::vector<ListColumn>>());
    if (j.contains("ShowHeaderRow") && !j["ShowHeaderRow"].is_null()) v.SetShowHeaderRow(j["ShowHeaderRow"].get<bool>());
    if (j.contains("ShowTableStyleColumnStripes") && !j["ShowTableStyleColumnStripes"].is_null()) v.SetShowTableStyleColumnStripes(j["ShowTableStyleColumnStripes"].get<bool>());
    if (j.contains("ShowTableStyleFirstColumn") && !j["ShowTableStyleFirstColumn"].is_null()) v.SetShowTableStyleFirstColumn(j["ShowTableStyleFirstColumn"].get<bool>());
    if (j.contains("ShowTableStyleLastColumn") && !j["ShowTableStyleLastColumn"].is_null()) v.SetShowTableStyleLastColumn(j["ShowTableStyleLastColumn"].get<bool>());
    if (j.contains("ShowTableStyleRowStripes") && !j["ShowTableStyleRowStripes"].is_null()) v.SetShowTableStyleRowStripes(j["ShowTableStyleRowStripes"].get<bool>());
    if (j.contains("ShowTotals") && !j["ShowTotals"].is_null()) v.SetShowTotals(j["ShowTotals"].get<bool>());
    if (j.contains("TableStyleName") && !j["TableStyleName"].is_null()) v.SetTableStyleName(j["TableStyleName"].get<std::string>());
    if (j.contains("TableStyleType") && !j["TableStyleType"].is_null()) v.SetTableStyleType(j["TableStyleType"].get<std::string>());
    if (j.contains("DataRange") && !j["DataRange"].is_null()) v.SetDataRange(std::make_shared<Range>(j["DataRange"].get<Range>()));
    if (j.contains("DataSourceType") && !j["DataSourceType"].is_null()) v.SetDataSourceType(j["DataSourceType"].get<std::string>());
    if (j.contains("Comment") && !j["Comment"].is_null()) v.SetComment(j["Comment"].get<std::string>());
    if (j.contains("XmlMap") && !j["XmlMap"].is_null()) v.SetXmlMap(std::make_shared<XmlMap>(j["XmlMap"].get<XmlMap>()));
    if (j.contains("AlternativeText") && !j["AlternativeText"].is_null()) v.SetAlternativeText(j["AlternativeText"].get<std::string>());
    if (j.contains("AlternativeDescription") && !j["AlternativeDescription"].is_null()) v.SetAlternativeDescription(j["AlternativeDescription"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
