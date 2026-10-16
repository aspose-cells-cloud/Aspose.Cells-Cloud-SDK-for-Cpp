#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// VerticalPageBreak Encapsulates the object that represents a vertical page break.
class VerticalPageBreak {
public:
    virtual ~VerticalPageBreak() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the column index of the vertical page break.
    const std::optional<int32_t>& GetColumn() const { return _column; }
    void SetColumn(std::optional<int32_t> value) { _column = std::move(value); }
    void SetColumn(int32_t value) { _column = value; }

    /// Gets the end row index of the vertical page break.
    const std::optional<int32_t>& GetEndRow() const { return _endRow; }
    void SetEndRow(std::optional<int32_t> value) { _endRow = std::move(value); }
    void SetEndRow(int32_t value) { _endRow = value; }

    /// Gets the start row index of the vertical page break.
    const std::optional<int32_t>& GetStartRow() const { return _startRow; }
    void SetStartRow(std::optional<int32_t> value) { _startRow = std::move(value); }
    void SetStartRow(int32_t value) { _startRow = value; }

private:
    std::optional<int32_t> _column;
    std::optional<int32_t> _endRow;
    std::optional<int32_t> _startRow;
};

void to_json(nlohmann::json& j, const VerticalPageBreak& v);
void from_json(const nlohmann::json& j, VerticalPageBreak& v);

} // namespace Aspose::Cells::Cloud
