#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// WorksheetDataStatistics Represents worksheet data statistics.
class WorksheetDataStatistics {
public:
    virtual ~WorksheetDataStatistics() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents worksheet name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents chart number.
    const std::optional<int32_t>& GetChartsCount() const { return _chartsCount; }
    void SetChartsCount(std::optional<int32_t> value) { _chartsCount = std::move(value); }
    void SetChartsCount(int32_t value) { _chartsCount = value; }

    /// Represents list object number.
    const std::optional<int32_t>& GetTablesCount() const { return _tablesCount; }
    void SetTablesCount(std::optional<int32_t> value) { _tablesCount = std::move(value); }
    void SetTablesCount(int32_t value) { _tablesCount = value; }

    /// Represents pivot table number.
    const std::optional<int32_t>& GetPivotTablesCount() const { return _pivotTablesCount; }
    void SetPivotTablesCount(std::optional<int32_t> value) { _pivotTablesCount = std::move(value); }
    void SetPivotTablesCount(int32_t value) { _pivotTablesCount = value; }

    /// Represents shape number.
    const std::optional<int32_t>& GetShapesCount() const { return _shapesCount; }
    void SetShapesCount(std::optional<int32_t> value) { _shapesCount = std::move(value); }
    void SetShapesCount(int32_t value) { _shapesCount = value; }

    /// Represents shape number.
    const std::optional<int32_t>& GetHyperlinksCount() const { return _hyperlinksCount; }
    void SetHyperlinksCount(std::optional<int32_t> value) { _hyperlinksCount = std::move(value); }
    void SetHyperlinksCount(int32_t value) { _hyperlinksCount = value; }

    /// Represents hyperlink number.
    const std::optional<int32_t>& GetQueryTablesCount() const { return _queryTablesCount; }
    void SetQueryTablesCount(std::optional<int32_t> value) { _queryTablesCount = std::move(value); }
    void SetQueryTablesCount(int32_t value) { _queryTablesCount = value; }

    /// Represents query table number.
    const std::optional<int32_t>& GetCellsCount() const { return _cellsCount; }
    void SetCellsCount(std::optional<int32_t> value) { _cellsCount = std::move(value); }
    void SetCellsCount(int32_t value) { _cellsCount = value; }

    /// Represents cell number.
    const std::optional<int32_t>& GetCellsCountInTable() const { return _cellsCountInTable; }
    void SetCellsCountInTable(std::optional<int32_t> value) { _cellsCountInTable = std::move(value); }
    void SetCellsCountInTable(int32_t value) { _cellsCountInTable = value; }

    /// Represents formula number.
    const std::optional<int32_t>& GetCellsCountIsFormula() const { return _cellsCountIsFormula; }
    void SetCellsCountIsFormula(std::optional<int32_t> value) { _cellsCountIsFormula = std::move(value); }
    void SetCellsCountIsFormula(int32_t value) { _cellsCountIsFormula = value; }

private:
    std::string _name;
    std::optional<int32_t> _chartsCount;
    std::optional<int32_t> _tablesCount;
    std::optional<int32_t> _pivotTablesCount;
    std::optional<int32_t> _shapesCount;
    std::optional<int32_t> _hyperlinksCount;
    std::optional<int32_t> _queryTablesCount;
    std::optional<int32_t> _cellsCount;
    std::optional<int32_t> _cellsCountInTable;
    std::optional<int32_t> _cellsCountIsFormula;
};

void to_json(nlohmann::json& j, const WorksheetDataStatistics& v);
void from_json(const nlohmann::json& j, WorksheetDataStatistics& v);

} // namespace Aspose::Cells::Cloud
