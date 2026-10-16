#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// SpreadsheetTemplate
class SpreadsheetTemplate {
public:
    virtual ~SpreadsheetTemplate() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const SpreadsheetTemplate& v);
void from_json(const nlohmann::json& j, SpreadsheetTemplate& v);

} // namespace Aspose::Cells::Cloud
