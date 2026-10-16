#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// Sparkline A sparkline represents a tiny chart or graphic in a worksheet cell that provides a visual representation of data.
class Sparkline {
public:
    virtual ~Sparkline() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the column index of the sparkline.
    const std::optional<int32_t>& GetColumn() const { return _column; }
    void SetColumn(std::optional<int32_t> value) { _column = std::move(value); }
    void SetColumn(int32_t value) { _column = value; }

    /// Represents the data range of the sparkline.
    const std::string& GetDataRange() const { return _dataRange; }
    void SetDataRange(const std::string& value) { _dataRange = value; }

    /// Gets the row index of the sparkline.
    const std::optional<int32_t>& GetRow() const { return _row; }
    void SetRow(std::optional<int32_t> value) { _row = std::move(value); }
    void SetRow(int32_t value) { _row = value; }

private:
    std::optional<int32_t> _column;
    std::string _dataRange;
    std::optional<int32_t> _row;
};

void to_json(nlohmann::json& j, const Sparkline& v);
void from_json(const nlohmann::json& j, Sparkline& v);

} // namespace Aspose::Cells::Cloud
