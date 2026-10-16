#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/AnalyzedColumnDescription.h"
#include "aspose/cells/cloud/model/DiscoverChart.h"
#include "aspose/cells/cloud/model/DiscoverPivotTable.h"

namespace Aspose::Cells::Cloud {

/// AnalyzedTableDescription Represents analyzed table description.
class AnalyzedTableDescription {
public:
    virtual ~AnalyzedTableDescription() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents table name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents worksheet name which is where the table is located.
    const std::string& GetSheetName() const { return _sheetName; }
    void SetSheetName(const std::string& value) { _sheetName = value; }

    /// Represents analyzed description about table columns.
    const std::vector<AnalyzedColumnDescription>& GetColumns() const { return _columns; }
    void SetColumns(std::vector<AnalyzedColumnDescription> value) { _columns = std::move(value); }

    /// Represents date columns list.
    const std::vector<int32_t>& GetDateColumns() const { return _dateColumns; }
    void SetDateColumns(std::vector<int32_t> value) { _dateColumns = std::move(value); }

    /// Represents number columns list.
    const std::vector<int32_t>& GetNumberColumns() const { return _numberColumns; }
    void SetNumberColumns(std::vector<int32_t> value) { _numberColumns = std::move(value); }

    /// Represents string columns list.
    const std::vector<int32_t>& GetTextColumns() const { return _textColumns; }
    void SetTextColumns(std::vector<int32_t> value) { _textColumns = std::move(value); }

    /// Represents exception columns list.
    const std::vector<int32_t>& GetExceptionColumns() const { return _exceptionColumns; }
    void SetExceptionColumns(std::vector<int32_t> value) { _exceptionColumns = std::move(value); }

    /// Represents there is a table header in the table.
    const std::optional<bool>& GetHasTableHeaderRow() const { return _hasTableHeaderRow; }
    void SetHasTableHeaderRow(std::optional<bool> value) { _hasTableHeaderRow = std::move(value); }
    void SetHasTableHeaderRow(bool value) { _hasTableHeaderRow = value; }

    /// Represents there is a total row in the table.
    const std::optional<bool>& GetHasTableTotalRow() const { return _hasTableTotalRow; }
    void SetHasTableTotalRow(std::optional<bool> value) { _hasTableTotalRow = std::move(value); }
    void SetHasTableTotalRow(bool value) { _hasTableTotalRow = value; }

    /// Represents the column index as the start data column.
    const std::optional<int32_t>& GetStartDataColumnIndex() const { return _startDataColumnIndex; }
    void SetStartDataColumnIndex(std::optional<int32_t> value) { _startDataColumnIndex = std::move(value); }
    void SetStartDataColumnIndex(int32_t value) { _startDataColumnIndex = value; }

    /// Represents the column index as the end data column.
    const std::optional<int32_t>& GetEndDataColumnIndex() const { return _endDataColumnIndex; }
    void SetEndDataColumnIndex(std::optional<int32_t> value) { _endDataColumnIndex = std::move(value); }
    void SetEndDataColumnIndex(int32_t value) { _endDataColumnIndex = value; }

    /// Represents the row index as the start data row.
    const std::optional<int32_t>& GetStartDataRowIndex() const { return _startDataRowIndex; }
    void SetStartDataRowIndex(std::optional<int32_t> value) { _startDataRowIndex = std::move(value); }
    void SetStartDataRowIndex(int32_t value) { _startDataRowIndex = value; }

    /// Represents the row index as the end data row.
    const std::optional<int32_t>& GetEndDataRowIndex() const { return _endDataRowIndex; }
    void SetEndDataRowIndex(std::optional<int32_t> value) { _endDataRowIndex = std::move(value); }
    void SetEndDataRowIndex(int32_t value) { _endDataRowIndex = value; }

    /// Represents table thumbnail. Base64String
    const std::string& GetThumbnail() const { return _thumbnail; }
    void SetThumbnail(const std::string& value) { _thumbnail = value; }

    /// Represents a collection of charts, which is a collection of charts created based on data analysis of a table.
    const std::vector<DiscoverChart>& GetDiscoverCharts() const { return _discoverCharts; }
    void SetDiscoverCharts(std::vector<DiscoverChart> value) { _discoverCharts = std::move(value); }

    /// Represents a collection of pivot tables, which is a collection of pivot tables created based on data analysis of a table.
    const std::vector<DiscoverPivotTable>& GetDiscoverPivotTables() const { return _discoverPivotTables; }
    void SetDiscoverPivotTables(std::vector<DiscoverPivotTable> value) { _discoverPivotTables = std::move(value); }

private:
    std::string _name;
    std::string _sheetName;
    std::vector<AnalyzedColumnDescription> _columns;
    std::vector<int32_t> _dateColumns;
    std::vector<int32_t> _numberColumns;
    std::vector<int32_t> _textColumns;
    std::vector<int32_t> _exceptionColumns;
    std::optional<bool> _hasTableHeaderRow;
    std::optional<bool> _hasTableTotalRow;
    std::optional<int32_t> _startDataColumnIndex;
    std::optional<int32_t> _endDataColumnIndex;
    std::optional<int32_t> _startDataRowIndex;
    std::optional<int32_t> _endDataRowIndex;
    std::string _thumbnail;
    std::vector<DiscoverChart> _discoverCharts;
    std::vector<DiscoverPivotTable> _discoverPivotTables;
};

void to_json(nlohmann::json& j, const AnalyzedTableDescription& v);
void from_json(const nlohmann::json& j, AnalyzedTableDescription& v);

} // namespace Aspose::Cells::Cloud
