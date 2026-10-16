#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// TableTotalRequest Indicates table total request
class TableTotalRequest {
public:
    virtual ~TableTotalRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates list column index.
    const std::optional<int32_t>& GetListColumnIndex() const { return _listColumnIndex; }
    void SetListColumnIndex(std::optional<int32_t> value) { _listColumnIndex = std::move(value); }
    void SetListColumnIndex(int32_t value) { _listColumnIndex = value; }

    /// Indicates totals calculation.
    const std::string& GetTotalsCalculation() const { return _totalsCalculation; }
    void SetTotalsCalculation(const std::string& value) { _totalsCalculation = value; }

    /// Indicates custom formula.
    const std::string& GetCustomFormula() const { return _customFormula; }
    void SetCustomFormula(const std::string& value) { _customFormula = value; }

private:
    std::optional<int32_t> _listColumnIndex;
    std::string _totalsCalculation;
    std::string _customFormula;
};

void to_json(nlohmann::json& j, const TableTotalRequest& v);
void from_json(const nlohmann::json& j, TableTotalRequest& v);

} // namespace Aspose::Cells::Cloud
