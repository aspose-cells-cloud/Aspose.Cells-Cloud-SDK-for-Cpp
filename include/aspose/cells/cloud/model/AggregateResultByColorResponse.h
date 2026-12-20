#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/AggregateResultByColor.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// AggregateResultByColorResponse Represents the response containing aggregate results grouped and summarized by cell color.
class AggregateResultByColorResponse : public CellsCloudResponse {
public:
    virtual ~AggregateResultByColorResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::vector<AggregateResultByColor>& GetAggregateResults() const { return _aggregateResults; }
    void SetAggregateResults(std::vector<AggregateResultByColor> value) { _aggregateResults = std::move(value); }

private:
    std::vector<AggregateResultByColor> _aggregateResults;
};

void to_json(nlohmann::json& j, const AggregateResultByColorResponse& v);
void from_json(const nlohmann::json& j, AggregateResultByColorResponse& v);

} // namespace Aspose::Cells::Cloud
