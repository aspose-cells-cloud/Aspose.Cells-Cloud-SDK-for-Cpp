#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Trendline.h"

namespace Aspose::Cells::Cloud {

/// Trendlines Represents a collection of all the  objects for the specified data series.
class Trendlines : public LinkElement {
public:
    virtual ~Trendlines() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows for a list of Trendline objects to be stored under the XmlElement "TrendLine".
    const std::vector<Trendline>& GetTrendlineList() const { return _trendlineList; }
    void SetTrendlineList(std::vector<Trendline> value) { _trendlineList = std::move(value); }

private:
    std::vector<Trendline> _trendlineList;
};

void to_json(nlohmann::json& j, const Trendlines& v);
void from_json(const nlohmann::json& j, Trendlines& v);

} // namespace Aspose::Cells::Cloud
