#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Legend;

/// LegendResponse Represents the Legend Response.
class LegendResponse : public CellsCloudResponse {
public:
    virtual ~LegendResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property called "Legend" of type "Legend" which has both a getter and a setter.
    std::shared_ptr<Legend> GetLegend() const { return _legend; }
    void SetLegend(std::shared_ptr<Legend> value) { _legend = std::move(value); }

private:
    std::shared_ptr<Legend> _legend;
};

void to_json(nlohmann::json& j, const LegendResponse& v);
void from_json(const nlohmann::json& j, LegendResponse& v);

} // namespace Aspose::Cells::Cloud
