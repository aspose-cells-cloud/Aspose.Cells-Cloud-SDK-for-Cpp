#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/Cell.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// RangeValueResponse Represents the RangeValue Response.
class RangeValueResponse : public CellsCloudResponse {
public:
    virtual ~RangeValueResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of elements labeled as "Cell".
    const std::vector<Cell>& GetCellsList() const { return _cellsList; }
    void SetCellsList(std::vector<Cell> value) { _cellsList = std::move(value); }

private:
    std::vector<Cell> _cellsList;
};

void to_json(nlohmann::json& j, const RangeValueResponse& v);
void from_json(const nlohmann::json& j, RangeValueResponse& v);

} // namespace Aspose::Cells::Cloud
