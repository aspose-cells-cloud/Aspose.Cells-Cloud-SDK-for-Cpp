#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Area;
class Line;

/// DropBars Represents the up/down bars in a chart.
class DropBars : public LinkElement {
public:
    virtual ~DropBars() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the .
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// Gets the border .
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

private:
    std::shared_ptr<Area> _area;
    std::shared_ptr<Line> _border;
};

void to_json(nlohmann::json& j, const DropBars& v);
void from_json(const nlohmann::json& j, DropBars& v);

} // namespace Aspose::Cells::Cloud
