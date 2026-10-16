#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Cell Encapsulates the object that represents a single Workbook cell.
class Cell : public LinkElement {
public:
    virtual ~Cell() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the name of the cell.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets row number (zero based) of the cell.
    const std::optional<int32_t>& GetRow() const { return _row; }
    void SetRow(std::optional<int32_t> value) { _row = std::move(value); }
    void SetRow(int32_t value) { _row = value; }

    /// Gets column number (zero based) of the cell.
    const std::optional<int32_t>& GetColumn() const { return _column; }
    void SetColumn(std::optional<int32_t> value) { _column = std::move(value); }
    void SetColumn(int32_t value) { _column = value; }

    /// Gets the value contained in this cell.
    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

    /// Represents cell value type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets or sets a formula of the .
    const std::string& GetFormula() const { return _formula; }
    void SetFormula(const std::string& value) { _formula = value; }

    /// Represents if the specified cell contains formula.
    const std::optional<bool>& GetIsFormula() const { return _isFormula; }
    void SetIsFormula(std::optional<bool> value) { _isFormula = std::move(value); }
    void SetIsFormula(bool value) { _isFormula = value; }

    /// Checks if a cell is part of a merged range or not.
    const std::optional<bool>& GetIsMerged() const { return _isMerged; }
    void SetIsMerged(std::optional<bool> value) { _isMerged = std::move(value); }
    void SetIsMerged(bool value) { _isMerged = value; }

    /// Indicates the cell's formula is and array formula and it is the first cell of the array.
    const std::optional<bool>& GetIsArrayHeader() const { return _isArrayHeader; }
    void SetIsArrayHeader(std::optional<bool> value) { _isArrayHeader = std::move(value); }
    void SetIsArrayHeader(bool value) { _isArrayHeader = value; }

    /// Indicates whether the cell formula is an array formula.
    const std::optional<bool>& GetIsInArray() const { return _isInArray; }
    void SetIsInArray(std::optional<bool> value) { _isInArray = std::move(value); }
    void SetIsInArray(bool value) { _isInArray = value; }

    /// Checks if the value of this cell is an error.
    const std::optional<bool>& GetIsErrorValue() const { return _isErrorValue; }
    void SetIsErrorValue(std::optional<bool> value) { _isErrorValue = std::move(value); }
    void SetIsErrorValue(bool value) { _isErrorValue = value; }

    /// Indicates whether this cell is part of table formula.
    const std::optional<bool>& GetIsInTable() const { return _isInTable; }
    void SetIsInTable(std::optional<bool> value) { _isInTable = std::move(value); }
    void SetIsInTable(bool value) { _isInTable = value; }

    /// Indicates if the cell's style is set. If return false, it means this cell has a default cell format.
    const std::optional<bool>& GetIsStyleSet() const { return _isStyleSet; }
    void SetIsStyleSet(std::optional<bool> value) { _isStyleSet = std::move(value); }
    void SetIsStyleSet(bool value) { _isStyleSet = value; }

    /// Gets and sets the html string which contains data and some formats in this cell.
    const std::string& GetHtmlString() const { return _htmlString; }
    void SetHtmlString(const std::string& value) { _htmlString = value; }

    /// This class property represents a style element with the specified XML element name.
    std::shared_ptr<LinkElement> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<LinkElement> value) { _style = std::move(value); }

    /// Gets the parent worksheet.
    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

private:
    std::string _name;
    std::optional<int32_t> _row;
    std::optional<int32_t> _column;
    std::string _value;
    std::string _type;
    std::string _formula;
    std::optional<bool> _isFormula;
    std::optional<bool> _isMerged;
    std::optional<bool> _isArrayHeader;
    std::optional<bool> _isInArray;
    std::optional<bool> _isErrorValue;
    std::optional<bool> _isInTable;
    std::optional<bool> _isStyleSet;
    std::string _htmlString;
    std::shared_ptr<LinkElement> _style;
    std::string _worksheet;
};

void to_json(nlohmann::json& j, const Cell& v);
void from_json(const nlohmann::json& j, Cell& v);

} // namespace Aspose::Cells::Cloud
