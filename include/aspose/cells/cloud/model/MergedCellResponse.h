#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class MergedCell;

/// MergedCellResponse Represents the MergedCell Response.
class MergedCellResponse : public CellsCloudResponse {
public:
    virtual ~MergedCellResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "MergedCell" of type "MergedCell" which allows getting and setting its value.
    std::shared_ptr<MergedCell> GetMergedCell() const { return _mergedCell; }
    void SetMergedCell(std::shared_ptr<MergedCell> value) { _mergedCell = std::move(value); }

private:
    std::shared_ptr<MergedCell> _mergedCell;
};

void to_json(nlohmann::json& j, const MergedCellResponse& v);
void from_json(const nlohmann::json& j, MergedCellResponse& v);

} // namespace Aspose::Cells::Cloud
