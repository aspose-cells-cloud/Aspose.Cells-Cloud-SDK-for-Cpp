#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class MergedCells;

/// MergedCellsResponse Represents the MergedCells Response.
class MergedCellsResponse : public CellsCloudResponse {
public:
    virtual ~MergedCellsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains information about merged cells within a spreadsheet.
    std::shared_ptr<MergedCells> GetMergedCells() const { return _mergedCells; }
    void SetMergedCells(std::shared_ptr<MergedCells> value) { _mergedCells = std::move(value); }

private:
    std::shared_ptr<MergedCells> _mergedCells;
};

void to_json(nlohmann::json& j, const MergedCellsResponse& v);
void from_json(const nlohmann::json& j, MergedCellsResponse& v);

} // namespace Aspose::Cells::Cloud
