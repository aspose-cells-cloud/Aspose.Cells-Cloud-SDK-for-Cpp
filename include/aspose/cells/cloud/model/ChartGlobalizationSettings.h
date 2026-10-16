#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// ChartGlobalizationSettings Represents the globalization settings for chart.
class ChartGlobalizationSettings {
public:
    virtual ~ChartGlobalizationSettings() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const ChartGlobalizationSettings& v);
void from_json(const nlohmann::json& j, ChartGlobalizationSettings& v);

} // namespace Aspose::Cells::Cloud
