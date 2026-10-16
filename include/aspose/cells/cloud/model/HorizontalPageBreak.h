#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// HorizontalPageBreak Encapsulates the object that represents a horizontal page break.
class HorizontalPageBreak {
public:
    virtual ~HorizontalPageBreak() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the zero based row index.
    const std::optional<int32_t>& GetRow() const { return _row; }
    void SetRow(std::optional<int32_t> value) { _row = std::move(value); }
    void SetRow(int32_t value) { _row = value; }

    /// Gets the end column index of this horizontal page break.
    const std::optional<int32_t>& GetEndColumn() const { return _endColumn; }
    void SetEndColumn(std::optional<int32_t> value) { _endColumn = std::move(value); }
    void SetEndColumn(int32_t value) { _endColumn = value; }

    /// Gets the start column index of this horizontal page break.
    const std::optional<int32_t>& GetStartColumn() const { return _startColumn; }
    void SetStartColumn(std::optional<int32_t> value) { _startColumn = std::move(value); }
    void SetStartColumn(int32_t value) { _startColumn = value; }

private:
    std::optional<int32_t> _row;
    std::optional<int32_t> _endColumn;
    std::optional<int32_t> _startColumn;
};

void to_json(nlohmann::json& j, const HorizontalPageBreak& v);
void from_json(const nlohmann::json& j, HorizontalPageBreak& v);

} // namespace Aspose::Cells::Cloud
