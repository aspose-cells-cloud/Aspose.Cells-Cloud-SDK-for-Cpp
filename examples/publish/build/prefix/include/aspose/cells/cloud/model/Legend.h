#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

class LinkElement;

/// Legend Encapsulates the object that represents the chart legend.
class Legend : public ChartFrame {
public:
    virtual ~Legend() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the legend position type.
    const std::string& GetPosition() const { return _position; }
    void SetPosition(const std::string& value) { _position = value; }

    /// Gets a collection of all the LegendEntry objects in the specified chart legend. Setting the legend entries of the surface chart is not supported. So it will return null if the chart type is surface chart type.
    std::shared_ptr<LinkElement> GetLegendEntries() const { return _legendEntries; }
    void SetLegendEntries(std::shared_ptr<LinkElement> value) { _legendEntries = std::move(value); }

private:
    std::string _position;
    std::shared_ptr<LinkElement> _legendEntries;
};

void to_json(nlohmann::json& j, const Legend& v);
void from_json(const nlohmann::json& j, Legend& v);

} // namespace Aspose::Cells::Cloud
