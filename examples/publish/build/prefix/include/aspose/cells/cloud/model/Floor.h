#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/Area.h"

namespace Aspose::Cells::Cloud {

class Line;

/// Floor Encapsulates the object that represents the floor of a 3-D chart.
class Floor : public Area {
public:
    virtual ~Floor() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the border .
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

private:
    std::shared_ptr<Line> _border;
};

void to_json(nlohmann::json& j, const Floor& v);
void from_json(const nlohmann::json& j, Floor& v);

} // namespace Aspose::Cells::Cloud
