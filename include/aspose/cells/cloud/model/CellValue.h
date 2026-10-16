#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Style;

/// CellValue Represents the cell value and corresponding type.
class CellValue {
public:
    virtual ~CellValue() = default;
    virtual nlohmann::json ToJson() const;
    /// A public integer property called "rowIndex" with both getter and setter.
    const std::optional<int32_t>& GetRowIndex() const { return _rowIndex; }
    void SetRowIndex(std::optional<int32_t> value) { _rowIndex = std::move(value); }
    void SetRowIndex(int32_t value) { _rowIndex = value; }

    const std::optional<int32_t>& GetColumnIndex() const { return _columnIndex; }
    void SetColumnIndex(std::optional<int32_t> value) { _columnIndex = std::move(value); }
    void SetColumnIndex(int32_t value) { _columnIndex = value; }

    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

    const std::string& GetFormula() const { return _formula; }
    void SetFormula(const std::string& value) { _formula = value; }

    std::shared_ptr<Style> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<Style> value) { _style = std::move(value); }

private:
    std::optional<int32_t> _rowIndex;
    std::optional<int32_t> _columnIndex;
    std::string _type;
    std::string _value;
    std::string _formula;
    std::shared_ptr<Style> _style;
};

void to_json(nlohmann::json& j, const CellValue& v);
void from_json(const nlohmann::json& j, CellValue& v);

} // namespace Aspose::Cells::Cloud
