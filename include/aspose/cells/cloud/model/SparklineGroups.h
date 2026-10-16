#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/SparklineGroup.h"

namespace Aspose::Cells::Cloud {

/// SparklineGroups Encapsulates a collection of Aspose.Cells.Charts.SparklineGroup objects.
class SparklineGroups {
public:
    virtual ~SparklineGroups() = default;
    virtual nlohmann::json ToJson() const;
    /// Encapsulates a collection of Aspose.Cells.Charts.SparklineGroup objects.
    const std::vector<SparklineGroup>& GetSparklineGroupList() const { return _sparklineGroupList; }
    void SetSparklineGroupList(std::vector<SparklineGroup> value) { _sparklineGroupList = std::move(value); }

private:
    std::vector<SparklineGroup> _sparklineGroupList;
};

void to_json(nlohmann::json& j, const SparklineGroups& v);
void from_json(const nlohmann::json& j, SparklineGroups& v);

} // namespace Aspose::Cells::Cloud
