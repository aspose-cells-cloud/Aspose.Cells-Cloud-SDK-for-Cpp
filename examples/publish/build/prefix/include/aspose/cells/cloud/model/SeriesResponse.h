#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Series;

/// SeriesResponse Represents the Series Response.
class SeriesResponse : public CellsCloudResponse {
public:
    virtual ~SeriesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "Series" of type Series with both getter and setter methods.
    std::shared_ptr<Series> GetSeries() const { return _series; }
    void SetSeries(std::shared_ptr<Series> value) { _series = std::move(value); }

private:
    std::shared_ptr<Series> _series;
};

void to_json(nlohmann::json& j, const SeriesResponse& v);
void from_json(const nlohmann::json& j, SeriesResponse& v);

} // namespace Aspose::Cells::Cloud
