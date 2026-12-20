#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// CellArea Represent an area of cells.
class CellArea {
public:
    virtual ~CellArea() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<int32_t>& GetEndColumn() const { return _endColumn; }
    void SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); }
    void SetEndColumn(int32_t value) { _endColumn = value; }

    const std::optional<int32_t>& GetEndRow() const { return _endRow; }
    void SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); }
    void SetEndRow(int32_t value) { _endRow = value; }

    const std::optional<int32_t>& GetStartColumn() const { return _startColumn; }
    void SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); }
    void SetStartColumn(int32_t value) { _startColumn = value; }

    const std::optional<int32_t>& GetStartRow() const { return _startRow; }
    void SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); }
    void SetStartRow(int32_t value) { _startRow = value; }

private:
    std::optional<int32_t> _endColumn;
    std::optional<int32_t> _endRow;
    std::optional<int32_t> _startColumn;
    std::optional<int32_t> _startRow;
};

void to_json(nlohmann::json& j, const CellArea& v);
void from_json(const nlohmann::json& j, CellArea& v);

} // namespace Aspose::Cells::Cloud
