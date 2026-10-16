#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// PivotGlobalizationSettings Represents the globalization settings for pivot tables.
class PivotGlobalizationSettings {
public:
    virtual ~PivotGlobalizationSettings() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const PivotGlobalizationSettings& v);
void from_json(const nlohmann::json& j, PivotGlobalizationSettings& v);

} // namespace Aspose::Cells::Cloud
