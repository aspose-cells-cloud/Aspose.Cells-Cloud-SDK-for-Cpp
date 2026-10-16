#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Charts;

/// ChartsResponse Represents the Charts Response.
class ChartsResponse : public CellsCloudResponse {
public:
    virtual ~ChartsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Includes an XML element named "charts" that contains a property of type Charts.Charts.
    std::shared_ptr<Charts> GetCharts() const { return _charts; }
    void SetCharts(std::shared_ptr<Charts> value) { _charts = std::move(value); }

private:
    std::shared_ptr<Charts> _charts;
};

void to_json(nlohmann::json& j, const ChartsResponse& v);
void from_json(const nlohmann::json& j, ChartsResponse& v);

} // namespace Aspose::Cells::Cloud
