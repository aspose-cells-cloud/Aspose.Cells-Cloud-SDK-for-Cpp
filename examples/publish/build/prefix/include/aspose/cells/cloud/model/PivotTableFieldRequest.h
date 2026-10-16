#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <vector>

namespace Aspose::Cells::Cloud {

/// PivotTableFieldRequest Indicates pivot table field request
class PivotTableFieldRequest {
public:
    virtual ~PivotTableFieldRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Intdex array.
    const std::vector<int32_t>& GetData() const { return _data; }
    void SetData(std::vector<int32_t> value) { _data = std::move(value); }

private:
    std::vector<int32_t> _data;
};

void to_json(nlohmann::json& j, const PivotTableFieldRequest& v);
void from_json(const nlohmann::json& j, PivotTableFieldRequest& v);

} // namespace Aspose::Cells::Cloud
