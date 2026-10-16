#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class LegendEntries;

/// LegendEntriesResponse Represents the LegendEntries Response.
class LegendEntriesResponse : public CellsCloudResponse {
public:
    virtual ~LegendEntriesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: The class includes a property for managing legend entries.
    std::shared_ptr<LegendEntries> GetLegendEntries() const { return _legendEntries; }
    void SetLegendEntries(std::shared_ptr<LegendEntries> value) { _legendEntries = std::move(value); }

private:
    std::shared_ptr<LegendEntries> _legendEntries;
};

void to_json(nlohmann::json& j, const LegendEntriesResponse& v);
void from_json(const nlohmann::json& j, LegendEntriesResponse& v);

} // namespace Aspose::Cells::Cloud
