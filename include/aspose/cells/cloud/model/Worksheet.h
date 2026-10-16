#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

class Color;
class LinkElement;

/// Worksheet Encapsulates the object that represents a single worksheet.
class Worksheet {
public:
    virtual ~Worksheet() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of links represented by the class link.
    const std::vector<Link>& GetLinks() const { return _links; }
    void SetLinks(std::vector<Link> value) { _links = std::move(value); }

    /// Indicates if the specified worksheet is displayed from right to left instead of from left to right. Default is false.
    const std::optional<bool>& GetDisplayRightToLeft() const { return _displayRightToLeft; }
    void SetDisplayRightToLeft(std::optional<bool> value) { _displayRightToLeft = std::move(value); }
    void SetDisplayRightToLeft(bool value) { _displayRightToLeft = value; }

    /// True if zero values are displayed.
    const std::optional<bool>& GetDisplayZeros() const { return _displayZeros; }
    void SetDisplayZeros(std::optional<bool> value) { _displayZeros = std::move(value); }
    void SetDisplayZeros(bool value) { _displayZeros = value; }

    /// Represents first visible column index.
    const std::optional<int32_t>& GetFirstVisibleColumn() const { return _firstVisibleColumn; }
    void SetFirstVisibleColumn(std::optional<int32_t> value) { _firstVisibleColumn = std::move(value); }
    void SetFirstVisibleColumn(int32_t value) { _firstVisibleColumn = value; }

    /// Represents first visible row index.
    const std::optional<int32_t>& GetFirstVisibleRow() const { return _firstVisibleRow; }
    void SetFirstVisibleRow(std::optional<int32_t> value) { _firstVisibleRow = std::move(value); }
    void SetFirstVisibleRow(int32_t value) { _firstVisibleRow = value; }

    /// Gets or sets the name of the worksheet.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets the index of sheet in the worksheet collection.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Gets or sets a value indicating whether the gridlines are visible.Default is true.
    const std::optional<bool>& GetIsGridlinesVisible() const { return _isGridlinesVisible; }
    void SetIsGridlinesVisible(std::optional<bool> value) { _isGridlinesVisible = std::move(value); }
    void SetIsGridlinesVisible(bool value) { _isGridlinesVisible = value; }

    /// Indicates whether to show outline.
    const std::optional<bool>& GetIsOutlineShown() const { return _isOutlineShown; }
    void SetIsOutlineShown(std::optional<bool> value) { _isOutlineShown = std::move(value); }
    void SetIsOutlineShown(bool value) { _isOutlineShown = value; }

    /// Indicates whether the specified worksheet is shown in normal view or page break preview.
    const std::optional<bool>& GetIsPageBreakPreview() const { return _isPageBreakPreview; }
    void SetIsPageBreakPreview(std::optional<bool> value) { _isPageBreakPreview = std::move(value); }
    void SetIsPageBreakPreview(bool value) { _isPageBreakPreview = value; }

    /// Represents if the worksheet is visible.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// Indicates if the worksheet is protected.
    const std::optional<bool>& GetIsProtected() const { return _isProtected; }
    void SetIsProtected(std::optional<bool> value) { _isProtected = std::move(value); }
    void SetIsProtected(bool value) { _isProtected = value; }

    /// Gets or sets a value indicating whether the worksheet will display row and column headers. Default is true.
    const std::optional<bool>& GetIsRowColumnHeadersVisible() const { return _isRowColumnHeadersVisible; }
    void SetIsRowColumnHeadersVisible(std::optional<bool> value) { _isRowColumnHeadersVisible = std::move(value); }
    void SetIsRowColumnHeadersVisible(bool value) { _isRowColumnHeadersVisible = value; }

    /// Indicates whether the ruler is visible. This property is only applied for page break preview.
    const std::optional<bool>& GetIsRulerVisible() const { return _isRulerVisible; }
    void SetIsRulerVisible(std::optional<bool> value) { _isRulerVisible = std::move(value); }
    void SetIsRulerVisible(bool value) { _isRulerVisible = value; }

    /// Indicates whether this worksheet is selected when the workbook is opened.
    const std::optional<bool>& GetIsSelected() const { return _isSelected; }
    void SetIsSelected(std::optional<bool> value) { _isSelected = std::move(value); }
    void SetIsSelected(bool value) { _isSelected = value; }

    /// Represents worksheet tab color.
    std::shared_ptr<Color> GetTabColor() const { return _tabColor; }
    void SetTabColor(std::shared_ptr<Color> value) { _tabColor = std::move(value); }

    /// Indicates whether the Transition Formula Entry (Lotus compatibility) option is enabled.
    const std::optional<bool>& GetTransitionEntry() const { return _transitionEntry; }
    void SetTransitionEntry(std::optional<bool> value) { _transitionEntry = std::move(value); }
    void SetTransitionEntry(bool value) { _transitionEntry = value; }

    /// Indicates whether the Transition Formula Evaluation (Lotus compatibility) option is enabled.
    const std::optional<bool>& GetTransitionEvaluation() const { return _transitionEvaluation; }
    void SetTransitionEvaluation(std::optional<bool> value) { _transitionEvaluation = std::move(value); }
    void SetTransitionEvaluation(bool value) { _transitionEvaluation = value; }

    /// Represents worksheet type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets and sets the view type.
    const std::string& GetViewType() const { return _viewType; }
    void SetViewType(const std::string& value) { _viewType = value; }

    /// Indicates the visible state for this sheet.
    const std::string& GetVisibilityType() const { return _visibilityType; }
    void SetVisibilityType(const std::string& value) { _visibilityType = value; }

    /// Represents the scaling factor in percentage. It should be between 10 and 400.
    const std::optional<int32_t>& GetZoom() const { return _zoom; }
    void SetZoom(std::optional<int32_t> value) { _zoom = std::move(value); }
    void SetZoom(int32_t value) { _zoom = value; }

    /// Gets the  collection.
    std::shared_ptr<LinkElement> GetCells() const { return _cells; }
    void SetCells(std::shared_ptr<LinkElement> value) { _cells = std::move(value); }

    /// Gets a  collection
    std::shared_ptr<LinkElement> GetCharts() const { return _charts; }
    void SetCharts(std::shared_ptr<LinkElement> value) { _charts = std::move(value); }

    std::shared_ptr<LinkElement> GetAutoShapes() const { return _autoShapes; }
    void SetAutoShapes(std::shared_ptr<LinkElement> value) { _autoShapes = std::move(value); }

    /// Represents a collection of  in a worksheet.
    std::shared_ptr<LinkElement> GetOleObjects() const { return _oleObjects; }
    void SetOleObjects(std::shared_ptr<LinkElement> value) { _oleObjects = std::move(value); }

    /// Gets the  collection.
    std::shared_ptr<LinkElement> GetComments() const { return _comments; }
    void SetComments(std::shared_ptr<LinkElement> value) { _comments = std::move(value); }

    /// Gets a  collection.
    std::shared_ptr<LinkElement> GetPictures() const { return _pictures; }
    void SetPictures(std::shared_ptr<LinkElement> value) { _pictures = std::move(value); }

    std::shared_ptr<LinkElement> GetMergedCells() const { return _mergedCells; }
    void SetMergedCells(std::shared_ptr<LinkElement> value) { _mergedCells = std::move(value); }

    /// Gets the data validation setting collection in the worksheet.
    std::shared_ptr<LinkElement> GetValidations() const { return _validations; }
    void SetValidations(std::shared_ptr<LinkElement> value) { _validations = std::move(value); }

    /// Gets the ConditionalFormattings in the worksheet.
    std::shared_ptr<LinkElement> GetConditionalFormattings() const { return _conditionalFormattings; }
    void SetConditionalFormattings(std::shared_ptr<LinkElement> value) { _conditionalFormattings = std::move(value); }

    /// Gets the  collection.
    std::shared_ptr<LinkElement> GetHyperlinks() const { return _hyperlinks; }
    void SetHyperlinks(std::shared_ptr<LinkElement> value) { _hyperlinks = std::move(value); }

private:
    std::vector<Link> _links;
    std::optional<bool> _displayRightToLeft;
    std::optional<bool> _displayZeros;
    std::optional<int32_t> _firstVisibleColumn;
    std::optional<int32_t> _firstVisibleRow;
    std::string _name;
    std::optional<int32_t> _index;
    std::optional<bool> _isGridlinesVisible;
    std::optional<bool> _isOutlineShown;
    std::optional<bool> _isPageBreakPreview;
    std::optional<bool> _isVisible;
    std::optional<bool> _isProtected;
    std::optional<bool> _isRowColumnHeadersVisible;
    std::optional<bool> _isRulerVisible;
    std::optional<bool> _isSelected;
    std::shared_ptr<Color> _tabColor;
    std::optional<bool> _transitionEntry;
    std::optional<bool> _transitionEvaluation;
    std::string _type;
    std::string _viewType;
    std::string _visibilityType;
    std::optional<int32_t> _zoom;
    std::shared_ptr<LinkElement> _cells;
    std::shared_ptr<LinkElement> _charts;
    std::shared_ptr<LinkElement> _autoShapes;
    std::shared_ptr<LinkElement> _oleObjects;
    std::shared_ptr<LinkElement> _comments;
    std::shared_ptr<LinkElement> _pictures;
    std::shared_ptr<LinkElement> _mergedCells;
    std::shared_ptr<LinkElement> _validations;
    std::shared_ptr<LinkElement> _conditionalFormattings;
    std::shared_ptr<LinkElement> _hyperlinks;
};

void to_json(nlohmann::json& j, const Worksheet& v);
void from_json(const nlohmann::json& j, Worksheet& v);

} // namespace Aspose::Cells::Cloud
