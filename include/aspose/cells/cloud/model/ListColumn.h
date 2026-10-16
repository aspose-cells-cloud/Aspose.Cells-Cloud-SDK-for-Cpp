#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class Range;

/// ListColumn Represents a column in a Table.
class ListColumn {
public:
    virtual ~ListColumn() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the name of the column.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets the range of this list column.
    std::shared_ptr<Range> GetRange() const { return _range; }
    void SetRange(std::shared_ptr<Range> value) { _range = std::move(value); }

    /// Gets and sets the type of calculation in the Totals row of the list column.
    const std::string& GetTotalsCalculation() const { return _totalsCalculation; }
    void SetTotalsCalculation(const std::string& value) { _totalsCalculation = value; }

    /// Gets and sets the formula of the list column.
    const std::string& GetFormula() const { return _formula; }
    void SetFormula(const std::string& value) { _formula = value; }

    /// Gets and sets the display labels of total row.
    const std::string& GetTotalsRowLabel() const { return _totalsRowLabel; }
    void SetTotalsRowLabel(const std::string& value) { _totalsRowLabel = value; }

private:
    std::string _name;
    std::shared_ptr<Range> _range;
    std::string _totalsCalculation;
    std::string _formula;
    std::string _totalsRowLabel;
};

void to_json(nlohmann::json& j, const ListColumn& v);
void from_json(const nlohmann::json& j, ListColumn& v);

} // namespace Aspose::Cells::Cloud
