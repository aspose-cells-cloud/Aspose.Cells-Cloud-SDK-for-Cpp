#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// Spinner Represents the Forms control: Spinner.
class Spinner : public Shape {
public:
    virtual ~Spinner() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the current value.
    const std::optional<int32_t>& GetCurrentValue() const { return _currentValue; }
    void SetCurrentValue(std::optional<int32_t> value) { _currentValue = std::move(value); }
    void SetCurrentValue(int32_t value) { _currentValue = value; }

    /// Gets or sets the amount that the scroll bar or spinner is incremented a line scroll.
    const std::optional<int32_t>& GetIncrementalChange() const { return _incrementalChange; }
    void SetIncrementalChange(std::optional<int32_t> value) { _incrementalChange = std::move(value); }
    void SetIncrementalChange(int32_t value) { _incrementalChange = value; }

    /// Gets or sets the maximum value of a scroll bar or spinner range.
    const std::optional<int32_t>& GetMax() const { return _max; }
    void SetMax(std::optional<int32_t> value) { _max = std::move(value); }
    void SetMax(int32_t value) { _max = value; }

    /// Gets or sets the minimum value of a scroll bar or spinner range.
    const std::optional<int32_t>& GetMin() const { return _min; }
    void SetMin(std::optional<int32_t> value) { _min = std::move(value); }
    void SetMin(int32_t value) { _min = value; }

    /// Indicates whether the shape has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::optional<int32_t> _currentValue;
    std::optional<int32_t> _incrementalChange;
    std::optional<int32_t> _max;
    std::optional<int32_t> _min;
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const Spinner& v);
void from_json(const nlohmann::json& j, Spinner& v);

} // namespace Aspose::Cells::Cloud
