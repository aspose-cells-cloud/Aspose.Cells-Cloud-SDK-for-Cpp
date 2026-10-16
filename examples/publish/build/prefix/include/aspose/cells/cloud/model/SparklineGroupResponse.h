#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SparklineGroup;

/// SparklineGroupResponse Represents the SparklineGroup Response.
class SparklineGroupResponse : public CellsCloudResponse {
public:
    virtual ~SparklineGroupResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property that allows access to a Sparkline group containing multiple Sparkline objects.
    std::shared_ptr<SparklineGroup> GetSparklineGroup() const { return _sparklineGroup; }
    void SetSparklineGroup(std::shared_ptr<SparklineGroup> value) { _sparklineGroup = std::move(value); }

private:
    std::shared_ptr<SparklineGroup> _sparklineGroup;
};

void to_json(nlohmann::json& j, const SparklineGroupResponse& v);
void from_json(const nlohmann::json& j, SparklineGroupResponse& v);

} // namespace Aspose::Cells::Cloud
