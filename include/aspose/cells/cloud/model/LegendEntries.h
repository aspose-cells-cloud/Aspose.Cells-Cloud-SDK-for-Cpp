#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// LegendEntries Sure, please provide me with the features you would like me to summarize in one sentence for the class summary.
class LegendEntries : public LinkElement {
public:
    virtual ~LegendEntries() = default;
    virtual nlohmann::json ToJson() const;
    /// Property: Utilizes XML element "LengendEntry" to represent a list of LinkElement items in the class.
    const std::vector<LinkElement>& GetLegendEntryList() const { return _legendEntryList; }
    void SetLegendEntryList(std::vector<LinkElement> value) { _legendEntryList = std::move(value); }

private:
    std::vector<LinkElement> _legendEntryList;
};

void to_json(nlohmann::json& j, const LegendEntries& v);
void from_json(const nlohmann::json& j, LegendEntries& v);

} // namespace Aspose::Cells::Cloud
