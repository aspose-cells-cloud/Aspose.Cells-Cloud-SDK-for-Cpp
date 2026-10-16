#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class SparklineGroups;

/// SparklineGroupsResponse Represents the SparklineGroups Response.
class SparklineGroupsResponse : public CellsCloudResponse {
public:
    virtual ~SparklineGroupsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "SparklineGroups" of type "SparklineGroups" for managing sparkline groups.
    std::shared_ptr<SparklineGroups> GetSparklineGroups() const { return _sparklineGroups; }
    void SetSparklineGroups(std::shared_ptr<SparklineGroups> value) { _sparklineGroups = std::move(value); }

private:
    std::shared_ptr<SparklineGroups> _sparklineGroups;
};

void to_json(nlohmann::json& j, const SparklineGroupsResponse& v);
void from_json(const nlohmann::json& j, SparklineGroupsResponse& v);

} // namespace Aspose::Cells::Cloud
