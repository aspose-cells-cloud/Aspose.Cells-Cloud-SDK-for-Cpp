#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Trendline;

/// TrendlineResponse Represents the Trendline Response.
class TrendlineResponse : public CellsCloudResponse {
public:
    virtual ~TrendlineResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property called "Trendline" of type "Trendline" that can be accessed and modified.
    std::shared_ptr<Trendline> GetTrendline() const { return _trendline; }
    void SetTrendline(std::shared_ptr<Trendline> value) { _trendline = std::move(value); }

private:
    std::shared_ptr<Trendline> _trendline;
};

void to_json(nlohmann::json& j, const TrendlineResponse& v);
void from_json(const nlohmann::json& j, TrendlineResponse& v);

} // namespace Aspose::Cells::Cloud
