#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Cells Encapsulates a collection of cell relevant objects, such as Aspose.Cells.Cell, Aspose.Cells.Row, ...etc.
class Cells : public LinkElement {
public:
    virtual ~Cells() = default;
    virtual nlohmann::json ToJson() const;
    /// Maximum row index of cell which contains data or style.
    const std::optional<int32_t>& GetMaxRow() const { return _maxRow; }
    void SetMaxRow(std::optional<int32_t> value) { _maxRow = std::move(value); }
    void SetMaxRow(int32_t value) { _maxRow = value; }

    /// Maximum column index of those cells that have been instantiated in the collection(does not include the column where style is defined for the whole column but no cell has been instantiated in it).
    const std::optional<int32_t>& GetMaxColumn() const { return _maxColumn; }
    void SetMaxColumn(std::optional<int32_t> value) { _maxColumn = std::move(value); }
    void SetMaxColumn(int32_t value) { _maxColumn = value; }

    /// The class has a public property "CellCount" of type integer that can be read and modified.
    const std::optional<int32_t>& GetCellCount() const { return _cellCount; }
    void SetCellCount(std::optional<int32_t> value) { _cellCount = std::move(value); }
    void SetCellCount(int32_t value) { _cellCount = value; }

    /// Gets the collection of  objects that represents the individual rows in this worksheet.
    std::shared_ptr<LinkElement> GetRows() const { return _rows; }
    void SetRows(std::shared_ptr<LinkElement> value) { _rows = std::move(value); }

    /// Gets the collection of  objects that represents the individual columns in this worksheet.
    std::shared_ptr<LinkElement> GetColumns() const { return _columns; }
    void SetColumns(std::shared_ptr<LinkElement> value) { _columns = std::move(value); }

    const std::vector<LinkElement>& GetCellList() const { return _cellList; }
    void SetCellList(std::vector<LinkElement> value) { _cellList = std::move(value); }

private:
    std::optional<int32_t> _maxRow;
    std::optional<int32_t> _maxColumn;
    std::optional<int32_t> _cellCount;
    std::shared_ptr<LinkElement> _rows;
    std::shared_ptr<LinkElement> _columns;
    std::vector<LinkElement> _cellList;
};

void to_json(nlohmann::json& j, const Cells& v);
void from_json(const nlohmann::json& j, Cells& v);

} // namespace Aspose::Cells::Cloud
