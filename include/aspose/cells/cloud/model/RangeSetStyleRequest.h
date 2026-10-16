#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class Range;
class Style;

/// RangeSetStyleRequest Indicates range set style request.
class RangeSetStyleRequest {
public:
    virtual ~RangeSetStyleRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Encapsulates the object that represents a range of cells within a spreadsheet.
    std::shared_ptr<Range> GetRange() const { return _range; }
    void SetRange(std::shared_ptr<Range> value) { _range = std::move(value); }

    /// Represents display style of excel document,such as font,color,alignment,border,etc.
    std::shared_ptr<Style> GetStyle() const { return _style; }
    void SetStyle(std::shared_ptr<Style> value) { _style = std::move(value); }

private:
    std::shared_ptr<Range> _range;
    std::shared_ptr<Style> _style;
};

void to_json(nlohmann::json& j, const RangeSetStyleRequest& v);
void from_json(const nlohmann::json& j, RangeSetStyleRequest& v);

} // namespace Aspose::Cells::Cloud
