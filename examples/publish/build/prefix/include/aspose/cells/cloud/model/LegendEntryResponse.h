#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class LegendEntry;

/// LegendEntryResponse Represents the LegendEntry Response.
class LegendEntryResponse : public CellsCloudResponse {
public:
    virtual ~LegendEntryResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property called LegendEntry of type LegendEntry with both getter and setter methods.
    std::shared_ptr<LegendEntry> GetLegendEntry() const { return _legendEntry; }
    void SetLegendEntry(std::shared_ptr<LegendEntry> value) { _legendEntry = std::move(value); }

private:
    std::shared_ptr<LegendEntry> _legendEntry;
};

void to_json(nlohmann::json& j, const LegendEntryResponse& v);
void from_json(const nlohmann::json& j, LegendEntryResponse& v);

} // namespace Aspose::Cells::Cloud
