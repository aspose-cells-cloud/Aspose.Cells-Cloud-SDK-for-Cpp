#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/ListColumn.h"

namespace Aspose::Cells::Cloud {

class AutoFilter;
class Range;
class XmlMap;

/// ListObject Represents a list object on a worksheet.            The ListObject object is a member of the ListObjects collection.             The ListObjects collection contains all the list objects on a worksheet.
class ListObject : public LinkElement {
public:
    virtual ~ListObject() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets auto filter.
    std::shared_ptr<AutoFilter> GetAutoFilter() const { return _autoFilter; }
    void SetAutoFilter(std::shared_ptr<AutoFilter> value) { _autoFilter = std::move(value); }

    /// Gets and sets the display name.
    const std::string& GetDisplayName() const { return _displayName; }
    void SetDisplayName(const std::string& value) { _displayName = value; }

    /// Gets the start column of the range.
    const std::optional<int32_t>& GetStartColumn() const { return _startColumn; }
    void SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); }
    void SetStartColumn(int32_t value) { _startColumn = value; }

    /// Gets the start row of the range.
    const std::optional<int32_t>& GetStartRow() const { return _startRow; }
    void SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); }
    void SetStartRow(int32_t value) { _startRow = value; }

    /// Gets the end column of the range.
    const std::optional<int32_t>& GetEndColumn() const { return _endColumn; }
    void SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); }
    void SetEndColumn(int32_t value) { _endColumn = value; }

    /// Gets the end  row of the range.
    const std::optional<int32_t>& GetEndRow() const { return _endRow; }
    void SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); }
    void SetEndRow(int32_t value) { _endRow = value; }

    /// Gets ListColumns of the ListObject.
    const std::vector<ListColumn>& GetListColumns() const { return _listColumns; }
    void SetListColumns(std::vector<ListColumn> value) { _listColumns = std::move(value); }

    /// Gets and sets whether this ListObject show header row.
    const std::optional<bool>& GetShowHeaderRow() const { return _showHeaderRow; }
    void SetShowHeaderRow(std::optional<bool> value) { _showHeaderRow = std::move(value); }
    void SetShowHeaderRow(bool value) { _showHeaderRow = value; }

    /// Indicates whether column stripe formatting is applied.
    const std::optional<bool>& GetShowTableStyleColumnStripes() const { return _showTableStyleColumnStripes; }
    void SetShowTableStyleColumnStripes(std::optional<bool> value) { _showTableStyleColumnStripes = std::move(value); }
    void SetShowTableStyleColumnStripes(bool value) { _showTableStyleColumnStripes = value; }

    /// Indicates whether the first column in the table should have the style applied.
    const std::optional<bool>& GetShowTableStyleFirstColumn() const { return _showTableStyleFirstColumn; }
    void SetShowTableStyleFirstColumn(std::optional<bool> value) { _showTableStyleFirstColumn = std::move(value); }
    void SetShowTableStyleFirstColumn(bool value) { _showTableStyleFirstColumn = value; }

    /// Indicates whether the last column in the table should have the style applied.
    const std::optional<bool>& GetShowTableStyleLastColumn() const { return _showTableStyleLastColumn; }
    void SetShowTableStyleLastColumn(std::optional<bool> value) { _showTableStyleLastColumn = std::move(value); }
    void SetShowTableStyleLastColumn(bool value) { _showTableStyleLastColumn = value; }

    /// Indicates whether row stripe formatting is applied.
    const std::optional<bool>& GetShowTableStyleRowStripes() const { return _showTableStyleRowStripes; }
    void SetShowTableStyleRowStripes(std::optional<bool> value) { _showTableStyleRowStripes = std::move(value); }
    void SetShowTableStyleRowStripes(bool value) { _showTableStyleRowStripes = value; }

    /// Gets and sets whether this ListObject show total row.
    const std::optional<bool>& GetShowTotals() const { return _showTotals; }
    void SetShowTotals(std::optional<bool> value) { _showTotals = std::move(value); }
    void SetShowTotals(bool value) { _showTotals = value; }

    /// Gets and sets the table style name.
    const std::string& GetTableStyleName() const { return _tableStyleName; }
    void SetTableStyleName(const std::string& value) { _tableStyleName = value; }

    /// Gets and the built-in table style.
    const std::string& GetTableStyleType() const { return _tableStyleType; }
    void SetTableStyleType(const std::string& value) { _tableStyleType = value; }

    /// Gets the data range of the ListObject.
    std::shared_ptr<Range> GetDataRange() const { return _dataRange; }
    void SetDataRange(std::shared_ptr<Range> value) { _dataRange = std::move(value); }

    /// Gets the data source type of the table.
    const std::string& GetDataSourceType() const { return _dataSourceType; }
    void SetDataSourceType(const std::string& value) { _dataSourceType = value; }

    /// Gets and sets the comment of the table.
    const std::string& GetComment() const { return _comment; }
    void SetComment(const std::string& value) { _comment = value; }

    /// Gets an  used for this list.
    std::shared_ptr<XmlMap> GetXmlMap() const { return _xmlMap; }
    void SetXmlMap(std::shared_ptr<XmlMap> value) { _xmlMap = std::move(value); }

    /// Gets and sets the alternative text.
    const std::string& GetAlternativeText() const { return _alternativeText; }
    void SetAlternativeText(const std::string& value) { _alternativeText = value; }

    /// Gets and sets the alternative description.
    const std::string& GetAlternativeDescription() const { return _alternativeDescription; }
    void SetAlternativeDescription(const std::string& value) { _alternativeDescription = value; }

private:
    std::shared_ptr<AutoFilter> _autoFilter;
    std::string _displayName;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _startRow;
    std::optional<int32_t> _endColumn;
    std::optional<int32_t> _endRow;
    std::vector<ListColumn> _listColumns;
    std::optional<bool> _showHeaderRow;
    std::optional<bool> _showTableStyleColumnStripes;
    std::optional<bool> _showTableStyleFirstColumn;
    std::optional<bool> _showTableStyleLastColumn;
    std::optional<bool> _showTableStyleRowStripes;
    std::optional<bool> _showTotals;
    std::string _tableStyleName;
    std::string _tableStyleType;
    std::shared_ptr<Range> _dataRange;
    std::string _dataSourceType;
    std::string _comment;
    std::shared_ptr<XmlMap> _xmlMap;
    std::string _alternativeText;
    std::string _alternativeDescription;
};

void to_json(nlohmann::json& j, const ListObject& v);
void from_json(const nlohmann::json& j, ListObject& v);

} // namespace Aspose::Cells::Cloud
