#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// ScrollBar Represents a scroll bar object.
class ScrollBar : public Shape {
public:
    virtual ~ScrollBar() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the current value.
    const std::optional<int32_t>& GetCurrentValue() const { return _currentValue; }
    void SetCurrentValue(std::optional<int32_t> value) { _currentValue = std::move(value); }
    void SetCurrentValue(int32_t value) { _currentValue = value; }

    /// Gets or sets the amount that the scroll bar or spinner is incremented a line scroll.
    const std::optional<int32_t>& GetIncrementalChange() const { return _incrementalChange; }
    void SetIncrementalChange(std::optional<int32_t> value) { _incrementalChange = std::move(value); }
    void SetIncrementalChange(int32_t value) { _incrementalChange = value; }

    /// Indicates whether this is a horizontal scroll bar.
    const std::optional<bool>& GetIsHorizontal() const { return _isHorizontal; }
    void SetIsHorizontal(std::optional<bool> value) { _isHorizontal = std::move(value); }
    void SetIsHorizontal(bool value) { _isHorizontal = value; }

    /// Gets or sets the maximum value of a scroll bar or spinner range.
    const std::optional<int32_t>& GetMax() const { return _max; }
    void SetMax(std::optional<int32_t> value) { _max = std::move(value); }
    void SetMax(int32_t value) { _max = value; }

    /// Gets or sets the minimum value of a scroll bar or spinner range.
    const std::optional<int32_t>& GetMin() const { return _min; }
    void SetMin(std::optional<int32_t> value) { _min = std::move(value); }
    void SetMin(int32_t value) { _min = value; }

    /// Gets or sets page change
    const std::optional<int32_t>& GetPageChange() const { return _pageChange; }
    void SetPageChange(std::optional<int32_t> value) { _pageChange = std::move(value); }
    void SetPageChange(int32_t value) { _pageChange = value; }

    /// Indicates whether the shape has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::optional<int32_t> _currentValue;
    std::optional<int32_t> _incrementalChange;
    std::optional<bool> _isHorizontal;
    std::optional<int32_t> _max;
    std::optional<int32_t> _min;
    std::optional<int32_t> _pageChange;
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const ScrollBar& v);
void from_json(const nlohmann::json& j, ScrollBar& v);

} // namespace Aspose::Cells::Cloud
