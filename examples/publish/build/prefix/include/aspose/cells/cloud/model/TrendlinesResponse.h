#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Trendlines;

/// TrendlinesResponse Represents the Trendlines Response.
class TrendlinesResponse : public CellsCloudResponse {
public:
    virtual ~TrendlinesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to the Trendlines feature and set new values for it.
    std::shared_ptr<Trendlines> GetTrendlines() const { return _trendlines; }
    void SetTrendlines(std::shared_ptr<Trendlines> value) { _trendlines = std::move(value); }

private:
    std::shared_ptr<Trendlines> _trendlines;
};

void to_json(nlohmann::json& j, const TrendlinesResponse& v);
void from_json(const nlohmann::json& j, TrendlinesResponse& v);

} // namespace Aspose::Cells::Cloud
