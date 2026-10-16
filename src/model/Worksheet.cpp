#include "aspose/cells/cloud/model/Worksheet.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Worksheet::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_links.empty()) j["Links"] = _links;
    if (_displayRightToLeft.has_value()) j["DisplayRightToLeft"] = _displayRightToLeft.value();
    if (_displayZeros.has_value()) j["DisplayZeros"] = _displayZeros.value();
    if (_firstVisibleColumn.has_value()) j["FirstVisibleColumn"] = _firstVisibleColumn.value();
    if (_firstVisibleRow.has_value()) j["FirstVisibleRow"] = _firstVisibleRow.value();
    if (!_name.empty()) j["Name"] = _name;
    if (_index.has_value()) j["Index"] = _index.value();
    if (_isGridlinesVisible.has_value()) j["IsGridlinesVisible"] = _isGridlinesVisible.value();
    if (_isOutlineShown.has_value()) j["IsOutlineShown"] = _isOutlineShown.value();
    if (_isPageBreakPreview.has_value()) j["IsPageBreakPreview"] = _isPageBreakPreview.value();
    if (_isVisible.has_value()) j["IsVisible"] = _isVisible.value();
    if (_isProtected.has_value()) j["IsProtected"] = _isProtected.value();
    if (_isRowColumnHeadersVisible.has_value()) j["IsRowColumnHeadersVisible"] = _isRowColumnHeadersVisible.value();
    if (_isRulerVisible.has_value()) j["IsRulerVisible"] = _isRulerVisible.value();
    if (_isSelected.has_value()) j["IsSelected"] = _isSelected.value();
    if (_tabColor) j["TabColor"] = *_tabColor;
    if (_transitionEntry.has_value()) j["TransitionEntry"] = _transitionEntry.value();
    if (_transitionEvaluation.has_value()) j["TransitionEvaluation"] = _transitionEvaluation.value();
    if (!_type.empty()) j["Type"] = _type;
    if (!_viewType.empty()) j["ViewType"] = _viewType;
    if (!_visibilityType.empty()) j["VisibilityType"] = _visibilityType;
    if (_zoom.has_value()) j["Zoom"] = _zoom.value();
    if (_cells) j["Cells"] = *_cells;
    if (_charts) j["Charts"] = *_charts;
    if (_autoShapes) j["AutoShapes"] = *_autoShapes;
    if (_oleObjects) j["OleObjects"] = *_oleObjects;
    if (_comments) j["Comments"] = *_comments;
    if (_pictures) j["Pictures"] = *_pictures;
    if (_mergedCells) j["MergedCells"] = *_mergedCells;
    if (_validations) j["Validations"] = *_validations;
    if (_conditionalFormattings) j["ConditionalFormattings"] = *_conditionalFormattings;
    if (_hyperlinks) j["Hyperlinks"] = *_hyperlinks;
    return j;
}

void to_json(nlohmann::json& j, const Worksheet& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Worksheet& v) {
    if (j.contains("Links") && !j["Links"].is_null()) v.SetLinks(j["Links"].get<std::vector<Link>>());
    if (j.contains("DisplayRightToLeft") && !j["DisplayRightToLeft"].is_null()) v.SetDisplayRightToLeft(j["DisplayRightToLeft"].get<bool>());
    if (j.contains("DisplayZeros") && !j["DisplayZeros"].is_null()) v.SetDisplayZeros(j["DisplayZeros"].get<bool>());
    if (j.contains("FirstVisibleColumn") && !j["FirstVisibleColumn"].is_null()) v.SetFirstVisibleColumn(j["FirstVisibleColumn"].get<int32_t>());
    if (j.contains("FirstVisibleRow") && !j["FirstVisibleRow"].is_null()) v.SetFirstVisibleRow(j["FirstVisibleRow"].get<int32_t>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("IsGridlinesVisible") && !j["IsGridlinesVisible"].is_null()) v.SetIsGridlinesVisible(j["IsGridlinesVisible"].get<bool>());
    if (j.contains("IsOutlineShown") && !j["IsOutlineShown"].is_null()) v.SetIsOutlineShown(j["IsOutlineShown"].get<bool>());
    if (j.contains("IsPageBreakPreview") && !j["IsPageBreakPreview"].is_null()) v.SetIsPageBreakPreview(j["IsPageBreakPreview"].get<bool>());
    if (j.contains("IsVisible") && !j["IsVisible"].is_null()) v.SetIsVisible(j["IsVisible"].get<bool>());
    if (j.contains("IsProtected") && !j["IsProtected"].is_null()) v.SetIsProtected(j["IsProtected"].get<bool>());
    if (j.contains("IsRowColumnHeadersVisible") && !j["IsRowColumnHeadersVisible"].is_null()) v.SetIsRowColumnHeadersVisible(j["IsRowColumnHeadersVisible"].get<bool>());
    if (j.contains("IsRulerVisible") && !j["IsRulerVisible"].is_null()) v.SetIsRulerVisible(j["IsRulerVisible"].get<bool>());
    if (j.contains("IsSelected") && !j["IsSelected"].is_null()) v.SetIsSelected(j["IsSelected"].get<bool>());
    if (j.contains("TabColor") && !j["TabColor"].is_null()) v.SetTabColor(std::make_shared<Color>(j["TabColor"].get<Color>()));
    if (j.contains("TransitionEntry") && !j["TransitionEntry"].is_null()) v.SetTransitionEntry(j["TransitionEntry"].get<bool>());
    if (j.contains("TransitionEvaluation") && !j["TransitionEvaluation"].is_null()) v.SetTransitionEvaluation(j["TransitionEvaluation"].get<bool>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("ViewType") && !j["ViewType"].is_null()) v.SetViewType(j["ViewType"].get<std::string>());
    if (j.contains("VisibilityType") && !j["VisibilityType"].is_null()) v.SetVisibilityType(j["VisibilityType"].get<std::string>());
    if (j.contains("Zoom") && !j["Zoom"].is_null()) v.SetZoom(j["Zoom"].get<int32_t>());
    if (j.contains("Cells") && !j["Cells"].is_null()) v.SetCells(std::make_shared<LinkElement>(j["Cells"].get<LinkElement>()));
    if (j.contains("Charts") && !j["Charts"].is_null()) v.SetCharts(std::make_shared<LinkElement>(j["Charts"].get<LinkElement>()));
    if (j.contains("AutoShapes") && !j["AutoShapes"].is_null()) v.SetAutoShapes(std::make_shared<LinkElement>(j["AutoShapes"].get<LinkElement>()));
    if (j.contains("OleObjects") && !j["OleObjects"].is_null()) v.SetOleObjects(std::make_shared<LinkElement>(j["OleObjects"].get<LinkElement>()));
    if (j.contains("Comments") && !j["Comments"].is_null()) v.SetComments(std::make_shared<LinkElement>(j["Comments"].get<LinkElement>()));
    if (j.contains("Pictures") && !j["Pictures"].is_null()) v.SetPictures(std::make_shared<LinkElement>(j["Pictures"].get<LinkElement>()));
    if (j.contains("MergedCells") && !j["MergedCells"].is_null()) v.SetMergedCells(std::make_shared<LinkElement>(j["MergedCells"].get<LinkElement>()));
    if (j.contains("Validations") && !j["Validations"].is_null()) v.SetValidations(std::make_shared<LinkElement>(j["Validations"].get<LinkElement>()));
    if (j.contains("ConditionalFormattings") && !j["ConditionalFormattings"].is_null()) v.SetConditionalFormattings(std::make_shared<LinkElement>(j["ConditionalFormattings"].get<LinkElement>()));
    if (j.contains("Hyperlinks") && !j["Hyperlinks"].is_null()) v.SetHyperlinks(std::make_shared<LinkElement>(j["Hyperlinks"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
