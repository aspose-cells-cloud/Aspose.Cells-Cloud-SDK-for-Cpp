#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// Range Encapsulates the object that represents a range of cells within a spreadsheet.
class Range {
public:
    virtual ~Range() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int32_t>& GetColumnCount() const { return _columnCount; }
    void SetColumnCount(std::optional<int32_t> value) { _columnCount = std::move(value); }
    void SetColumnCount(int32_t value) { _columnCount = value; }

    const std::optional<double>& GetColumnWidth() const { return _columnWidth; }
    void SetColumnWidth(std::optional<double> value) { _columnWidth = std::move(value); }
    void SetColumnWidth(double value) { _columnWidth = value; }

    const std::optional<int32_t>& GetFirstColumn() const { return _firstColumn; }
    void SetFirstColumn(std::optional<int32_t> value) { _firstColumn = std::move(value); }
    void SetFirstColumn(int32_t value) { _firstColumn = value; }

    const std::optional<int32_t>& GetFirstRow() const { return _firstRow; }
    void SetFirstRow(std::optional<int32_t> value) { _firstRow = std::move(value); }
    void SetFirstRow(int32_t value) { _firstRow = value; }

    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::string& GetRefersTo() const { return _refersTo; }
    void SetRefersTo(const std::string& value) { _refersTo = value; }

    const std::optional<int32_t>& GetRowCount() const { return _rowCount; }
    void SetRowCount(std::optional<int32_t> value) { _rowCount = std::move(value); }
    void SetRowCount(int32_t value) { _rowCount = value; }

    const std::optional<double>& GetRowHeight() const { return _rowHeight; }
    void SetRowHeight(std::optional<double> value) { _rowHeight = std::move(value); }
    void SetRowHeight(double value) { _rowHeight = value; }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

private:
    std::optional<int32_t> _columnCount;
    std::optional<double> _columnWidth;
    std::optional<int32_t> _firstColumn;
    std::optional<int32_t> _firstRow;
    std::string _name;
    std::string _refersTo;
    std::optional<int32_t> _rowCount;
    std::optional<double> _rowHeight;
    std::string _worksheet;
};

void to_json(nlohmann::json& j, const Range& v);
void from_json(const nlohmann::json& j, Range& v);

} // namespace Aspose::Cells::Cloud
